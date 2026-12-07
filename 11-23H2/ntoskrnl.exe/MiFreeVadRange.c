/*
 * XREFs of MiFreeVadRange
 * Callers:
 *     MmFreeVirtualMemory
 *     MmStoreAllocateVirtualMemory
 *     MmStoreFreeVirtualMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateVad
 *     MiCanDeleteEnclave
 *     MiDeletePartialVad
 *     MiDeleteVad
 *     MiLocateLockedVadEvent
 *     MiLockNestedVad
 *     MiPrepareVadDelete
 *     MiUnlockNestedVad
 *     PerfInfoLogVirtualFree
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall MiFreeVadRange(_DWORD *P, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  int v7; // eax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  __int64 result; // rax
  int v15; // r15d
  void *v16; // rbx
  struct _KPROCESS *v17; // rbp
  int v18; // edx
  ULONG_PTR v19; // r13
  int v20; // edi
  unsigned __int64 LockedVadEvent; // rax
  __int64 v22; // rbx
  __int64 Vad; // rax
  int v24; // [rsp+60h] [rbp+8h] BYREF

  v24 = 0;
  v7 = P[12];
  v9 = (a4 << 12) | 0xFFF;
  v10 = a3 << 12;
  if ( (v7 & 0x200000) == 0 || (v7 & 0x2000000) != 0 || (v7 & 0x4000000) == 0 )
  {
    goto LABEL_34;
  }
  if ( a3 != ((unsigned int)P[6] | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32))
    || a4 != ((unsigned int)P[7] | ((unsigned __int64)*((unsigned __int8 *)P + 33) << 32)) )
  {
    return 3221225496LL;
  }
  result = MiCanDeleteEnclave((__int64)P, a7);
  if ( (int)result >= 0 )
  {
LABEL_34:
    result = MiPrepareVadDelete((__int64)P, a2, a3, a4, &v24);
    if ( (int)result >= 0 )
    {
      v15 = v24;
      v16 = 0LL;
      v17 = (struct _KPROCESS *)a5;
      if ( !v24 )
      {
        if ( a6 )
        {
          LockedVadEvent = MiLocateLockedVadEvent((__int64)P, 128);
          v22 = *(_QWORD *)(LockedVadEvent + 8);
          *(_QWORD *)(LockedVadEvent + 8) = 0LL;
          MiLockNestedVad(v22);
          *(_DWORD *)(v22 + 24) = v10 >> 12;
          *(_BYTE *)(v22 + 32) = v10 >> 44;
          *(_DWORD *)(v22 + 28) = v9 >> 12;
          *(_BYTE *)(v22 + 33) = v9 >> 44;
        }
        MiDeleteVad(P);
LABEL_9:
        if ( (WORD2(PerfGlobalGroupMask) & 0x8000) != 0 )
        {
          PerfInfoLogVirtualFree(v10, v9 - v10 + 1, (__int64)v17, 0x8000);
        }
        return 0LL;
      }
      if ( (*(_DWORD *)(a5 + 1124) & 0x20) != 0 )
      {
        return 3221225738LL;
      }
      if ( MiLocateLockedVadEvent((__int64)P, 2) )
      {
        return 3221225541LL;
      }
      v19 = (unsigned int)(v18 + 62);
      if ( a6 )
      {
        result = PsChargeProcessNonPagedPoolQuota(v17, (unsigned int)(v18 + 62));
        if ( (int)result < 0 )
        {
          return result;
        }
        Vad = MiAllocateVad(v10, v9, 2);
        v16 = (void *)Vad;
        if ( !Vad )
        {
          PsReturnProcessNonPagedPoolQuota((ULONG_PTR)v17, v19);
          return 3221225626LL;
        }
        MiLockNestedVad(Vad);
      }
      v20 = MiDeletePartialVad(P, v10, v9, v15, (__int64)v16);
      if ( v20 >= 0 )
      {
        goto LABEL_9;
      }
      if ( v16 )
      {
        MiUnlockNestedVad((__int64)v16);
        ExFreePoolWithTag(v16, 0);
        PsReturnProcessNonPagedPoolQuota((ULONG_PTR)v17, v19);
      }
      return (unsigned int)v20;
    }
  }
  return result;
}
