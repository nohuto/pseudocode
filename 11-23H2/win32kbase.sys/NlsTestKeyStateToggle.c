/*
 * XREFs of ?NlsTestKeyStateToggle@@YAHE@Z
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsHelpOrEndProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaModeToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsNumpadModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsTestKeyStateToggle(unsigned __int8 a1)
{
  unsigned __int64 v1; // rdi
  __int64 v2; // rcx
  int v3; // ebx
  unsigned int v4; // eax

  v1 = (unsigned __int64)a1 >> 2;
  v2 = 2 * (a1 & 3u) + 1;
  v3 = 1 << v2;
  if ( gpqForeground )
  {
    v4 = *(unsigned __int8 *)(v1 + gpqForeground + 236);
  }
  else
  {
    v4 = *(unsigned __int8 *)(v1 + SGDGetUserSessionState(v2) + 13992);
  }
  return v3 & v4;
}
