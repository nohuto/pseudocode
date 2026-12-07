/*
 * XREFs of NtUserRegisterSystemThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzJournalAttach@@YAHPEAUtagTHREADINFO@@H@Z
 */

LOGICAL NtUserRegisterSystemThread(ULONG Flags)
{
  char v1; // di
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rax

  v1 = Flags;
  EnterCrit(0LL, 0LL);
  v6 = (_DWORD *)(gptiCurrent + 496LL);
  if ( (v1 & 1) != 0 )
  {
    *v6 |= 0x40u;
  }
  if ( (v1 & 2) != 0 )
  {
    *v6 |= 0x80u;
    if ( *(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL)
      || (v2 = *((_QWORD *)PtiCurrentShared() + 59), *(_QWORD *)(v2 + 48)) )
    {
      zzzJournalAttach(gptiCurrent, 0);
      zzzJournalAttach(gptiCurrent, 1);
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return 1;
}
