/*
 * XREFs of PspCreateSecureThread
 * Callers:
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeSecureThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 */

__int64 __fastcall PspCreateSecureThread(__int64 Base, __int64 a2)
{
  SIZE_T v4; // rax
  struct _MDL *Pool2; // rbx
  int v6; // edi
  _OWORD v8[3]; // [rsp+30h] [rbp-48h] BYREF

  memset(v8, 0, sizeof(v8));
  KiStackAttachProcess(*(_KPROCESS **)(Base + 544), 0, (__int64)v8);
  v4 = MmSizeOfMdl((PVOID)Base, 0x910uLL);
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'eSsP');
  Pool2->Next = 0LL;
  Pool2->Size = 8 * (((unsigned __int16)((Base & 0xFFF) + 6415) >> 12) + 6);
  Pool2->MdlFlags = 0;
  Pool2->StartVa = (PVOID)(Base & 0xFFFFFFFFFFFFF000uLL);
  Pool2->ByteOffset = Base & 0xFFF;
  Pool2->ByteCount = 2320;
  MmProbeAndLockPages(Pool2, 0, IoModifyAccess);
  v6 = KeSecureThread(Base, (__int64)Pool2, *(_QWORD *)(Base + 1232), *(_QWORD *)(Base + 1312), a2);
  if ( v6 < 0 )
  {
    MmUnlockPages(Pool2);
    ExFreePoolWithTag(Pool2, 'eSsP');
  }
  KiUnstackDetachProcess((__int64 *)v8, 0);
  return (unsigned int)v6;
}
