/*
 * XREFs of PopSleepstudyRegisterSessionCallback
 * Callers:
 *     PopPowerRequestStatsInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void __fastcall PopSleepstudyRegisterSessionCallback(__int64 a1)
{
  __int64 *v2; // rax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepstudySessionLock);
  v2 = (__int64 *)qword_140C3BC68;
  if ( *(__int64 **)qword_140C3BC68 != &PopSleepstudySessionContext )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = &PopSleepstudySessionContext;
  *(_QWORD *)(a1 + 8) = v2;
  *v2 = a1;
  qword_140C3BC68 = a1;
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 16))(
    *((unsigned int *)&unk_140C3BD30 + 26 * (unsigned int)dword_140C3BD28),
    *((_QWORD *)&unk_140C3BD30 + 13 * (unsigned int)dword_140C3BD28 + 1));
  PopReleaseRwLock(&PopSleepstudySessionLock);
}
