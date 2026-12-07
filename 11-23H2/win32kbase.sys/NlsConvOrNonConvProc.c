/*
 * XREFs of ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 */

__int64 __fastcall NlsConvOrNonConvProc(struct tagKE *a1)
{
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 13940) && !(unsigned int)NlsTestKeyStateToggle(0x15u) )
  {
    NlsKbdSendIMEProc(0, 0);
  }
  return 1LL;
}
