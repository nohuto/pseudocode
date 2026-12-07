/*
 * XREFs of NtUserDisableProcessWindowFiltering
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

BOOL NtUserDisableProcessWindowFiltering(void)
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 824LL) |= 0x800u;
  v2 = *(_QWORD *)(gptiCurrent + 488LL);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 224) |= 4uLL;
  }
  UserSessionSwitchLeaveCrit(v2, gptiCurrent, v0, v1);
  return 1;
}
