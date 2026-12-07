/*
 * XREFs of MiRotateToFrameBuffer
 * Callers:
 *     MmRotatePhysicalView
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiDeleteRotateAndStopFaults
 *     MiDereferenceIoPages
 *     MiGetVadCacheAttribute
 *     MiIsPfn
 *     MiLegitimatePageForDriversToMap
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiReferenceIoPages
 *     MiReturnCommit
 *     MiRotateComplete
 *     MiSanitizePage
 *     MiSlowRotateCopy
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 */

__int64 __fastcall MiRotateToFrameBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        int (__fastcall *a6)(__int64, struct _MDL *, __int64),
        __int64 a7)
{
  SIZE_T v8; // r15
  __int64 result; // rax
  __int64 v10; // r9
  int v11; // esi
  unsigned __int64 *v12; // r14
  unsigned __int64 *v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // edi
  SIZE_T v17; // rax
  struct _MDL *Pool; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  struct _MDL *v21; // rdi
  __int64 v22; // r15
  unsigned int i; // [rsp+40h] [rbp-78h]
  int VadCacheAttribute; // [rsp+44h] [rbp-74h]
  char *P; // [rsp+50h] [rbp-68h]
  __int64 v26; // [rsp+58h] [rbp-60h]
  __int128 v27; // [rsp+68h] [rbp-50h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-40h]

  v27 = 0LL;
  CurrentThread = 0LL;
  v8 = a5 << 12;
  if ( a5 << 12 > 0xFFFFFFFF )
  {
    return 3221225990LL;
  }
  v26 = v8 + a3 - 1;
  VadCacheAttribute = MiGetVadCacheAttribute(a2);
  v11 = 0;
  v12 = (unsigned __int64 *)(v10 + 48);
  v13 = (unsigned __int64 *)(v10 + 48);
  P = (char *)(v10 + 48);
  for ( i = 0; i < a5; P += 8 )
  {
    v14 = *v13;
    if ( (unsigned int)MiIsPfn(*v13) )
    {
      result = MiLegitimatePageForDriversToMap(48 * v14 - 0x220000000000LL);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      v15 = MiSanitizePage(v14);
      v16 = MiReferenceIoPages(1, v15, 1uLL, VadCacheAttribute, 0LL, 0LL);
      if ( v16 < 0 )
      {
        goto LABEL_21;
      }
      ++v11;
    }
    ++i;
    v13 = (unsigned __int64 *)(P + 8);
  }
  if ( (unsigned int)MiChargeCommit(a1, a5, 0LL, v10) )
  {
    v17 = MmSizeOfMdl((PVOID)a3, v8);
    Pool = (struct _MDL *)MiAllocatePool(64LL, v17, 0x6F666E49u);
    v21 = Pool;
    if ( Pool )
    {
      Pool->Next = 0LL;
      Pool->Size = 8 * ((((a3 & 0xFFF) + v8 + 4095) >> 12) + 6);
      Pool->MdlFlags = 0;
      Pool->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
      Pool->ByteOffset = a3 & 0xFFF;
      Pool->ByteCount = v8;
      MmProbeAndLockPages(Pool, 1, IoReadAccess);
      *((_QWORD *)&v27 + 1) = a2;
      CurrentThread = KeGetCurrentThread();
      MiDeleteRotateAndStopFaults(a3, v26, &v27);
      v21->MdlFlags |= 0x2000u;
      if ( a6(a4, v21, a7) < 0 )
      {
        MiSlowRotateCopy(a4, (__int64)v21, a2);
      }
      MiMapLockedPagesInUserSpaceHelper(a3, (__int64)v12, &v21[1].Next, VadCacheAttribute, a5, 0LL, 16);
      MiRotateComplete((unsigned __int64 *)&v27);
      MmUnlockPages(v21);
      ExFreePoolWithTag(v21, 0);
      return 0LL;
    }
    MiReturnCommit(a1, a5, v19, v20);
  }
  v16 = -1073741670;
LABEL_21:
  while ( v11 )
  {
    v22 = *v12;
    if ( !(unsigned int)MiIsPfn(*v12) )
    {
      MiDereferenceIoPages(1, v22, 1uLL);
      --v11;
    }
    ++v12;
  }
  return (unsigned int)v16;
}
