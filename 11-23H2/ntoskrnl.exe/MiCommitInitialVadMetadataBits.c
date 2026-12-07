/*
 * XREFs of MiCommitInitialVadMetadataBits
 * Callers:
 *     MiMapProcessExecutable
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiCommitVadMetadataBits
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiLockVad
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     PdcCreateWatchdogAroundClientCall
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiCommitInitialVadMetadataBits(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // rdi
  int v6; // eax
  int v7; // ecx
  int v8; // r14d
  int v9; // ebp
  __int64 i; // rax
  void *v11; // rbx

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v6 = PdcCreateWatchdogAroundClientCall(*(_QWORD *)(*(_QWORD *)(Process + 1680) + 432LL) != 0LL, a2, a3, a4);
  v8 = v7 | 4;
  if ( !v6 )
  {
    v8 = v7;
  }
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = 0;
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
  for ( i = (__int64)MiGetFirstVad(Process); ; i = MiGetNextVad((unsigned __int64)v11) )
  {
    v11 = (void *)i;
    if ( !i )
    {
      break;
    }
    if ( (*(_DWORD *)(i + 48) & 0x70) == 0x20 )
    {
      MiReferenceVad(i);
      UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
      MiLockVad((__int64)CurrentThread, (__int64)v11);
      v9 = MiCommitVadMetadataBits((__int64)v11, 0LL, v8);
      MiUnlockAndDereferenceVad(v11);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
    }
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
  return (unsigned int)v9;
}
