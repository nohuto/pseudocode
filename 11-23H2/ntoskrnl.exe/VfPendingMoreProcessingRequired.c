/*
 * XREFs of VfPendingMoreProcessingRequired
 * Callers:
 *     IovpLocalCompletionRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireSpinLockRaiseToDpc
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 *     ViPendingDelayCompletion
 */

__int64 __fastcall VfPendingMoreProcessingRequired(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // esi
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rdi
  int v11; // eax
  KIRQL v12; // al
  bool v13; // zf
  unsigned __int64 v14; // rbx
  KIRQL v16[24]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  v9 = VfIrpDatabaseEntryFindAndLock(a2);
  v10 = v9;
  if ( v9 )
  {
    if ( a3 == *((_QWORD *)v9 + 27) )
    {
      v11 = *((_DWORD *)v9 + 14);
      if ( v11 >= 0 )
      {
        v8 = 1;
        *((_DWORD *)v10 + 14) = v11 | 0x80000000;
      }
    }
    VfIrpDatabaseEntryReleaseLock(v10);
    if ( v8 )
    {
      v8 = ViPendingDelayCompletion(a1, (__int64)v10, a3, a4, a5);
      if ( !v8 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10 + 1);
        v13 = (*((_DWORD *)v10 + 6))-- == 1;
        *((_BYTE *)v10 + 16) = v12;
        v16[0] = 0;
        if ( v13 )
        {
          ViIrpDatabaseAcquireLockExclusive(v16);
          v14 = *(_QWORD *)v10;
          (*((void (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD))v10 + 6))(v10, *(_QWORD *)v10, v8 + 1);
          *(_QWORD *)v10 = 0LL;
          VfUtilAddressRangeRemoveCheckEmpty(
            (__int64 *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v14 >> 12))),
            v14);
          ViIrpDatabaseReleaseLockExclusive(v16[0]);
        }
        _InterlockedDecrement(v10 + 5);
        VfIrpDatabaseEntryReleaseLock(v10);
      }
    }
  }
  return v8;
}
