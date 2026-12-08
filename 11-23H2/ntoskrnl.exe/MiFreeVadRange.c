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

__int64 __fastcall MiFreeVadRange(_DWORD *P, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v6; // eax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r14
  __int64 result; // rax
  int v14; // r15d
  void *v15; // rbx
  struct _KPROCESS *v16; // rbp
  int v17; // edx
  ULONG_PTR v18; // r13
  int v19; // edi
  unsigned __int64 LockedVadEvent; // rax
  __int64 v21; // rbx
  __int64 Vad; // rax
  int v23; // [rsp+60h] [rbp+8h] BYREF

  v23 = 0;
  v6 = P[12];
  v8 = (a4 << 12) | 0xFFF;
  v9 = a3 << 12;
  if ( (v6 & 0x200000) == 0 || (v6 & 0x2000000) != 0 || (v6 & 0x4000000) == 0 )
  {
    goto LABEL_34;
  }
  if ( a3 != ((unsigned int)P[6] | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32))
    || a4 != ((unsigned int)P[7] | ((unsigned __int64)*((unsigned __int8 *)P + 33) << 32)) )
  {
    return 3221225496LL;
  }
  result = MiCanDeleteEnclave((__int64)P);
  if ( (int)result >= 0 )
  {
LABEL_34:
    result = MiPrepareVadDelete((__int64)P, a2, a3, a4, &v23);
    if ( (int)result >= 0 )
    {
      v14 = v23;
      v15 = 0LL;
      v16 = (struct _KPROCESS *)a5;
      if ( !v23 )
      {
        if ( a6 )
        {
          LockedVadEvent = MiLocateLockedVadEvent((__int64)P, 128);
          v21 = *(_QWORD *)(LockedVadEvent + 8);
          *(_QWORD *)(LockedVadEvent + 8) = 0LL;
          MiLockNestedVad(v21);
          *(_DWORD *)(v21 + 24) = v9 >> 12;
          *(_BYTE *)(v21 + 32) = v9 >> 44;
          *(_DWORD *)(v21 + 28) = v8 >> 12;
          *(_BYTE *)(v21 + 33) = v8 >> 44;
        }
        MiDeleteVad(P);
LABEL_9:
        if ( (WORD2(PerfGlobalGroupMask) & 0x8000) != 0 )
        {
          PerfInfoLogVirtualFree(v9, v8 - v9 + 1, (__int64)v16, 0x8000);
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
      v18 = (unsigned int)(v17 + 62);
      if ( a6 )
      {
        result = PsChargeProcessNonPagedPoolQuota(v16, (unsigned int)(v17 + 62));
        if ( (int)result < 0 )
        {
          return result;
        }
        Vad = MiAllocateVad(v9, v8, 2);
        v15 = (void *)Vad;
        if ( !Vad )
        {
          PsReturnProcessNonPagedPoolQuota((ULONG_PTR)v16, v18);
          return 3221225626LL;
        }
        MiLockNestedVad(Vad);
      }
      v19 = MiDeletePartialVad(P, v9, v8, v14, (__int64)v15);
      if ( v19 >= 0 )
      {
        goto LABEL_9;
      }
      if ( v15 )
      {
        MiUnlockNestedVad((__int64)v15);
        ExFreePoolWithTag(v15, 0);
        PsReturnProcessNonPagedPoolQuota((ULONG_PTR)v16, v18);
      }
      return (unsigned int)v19;
    }
  }
  return result;
}
