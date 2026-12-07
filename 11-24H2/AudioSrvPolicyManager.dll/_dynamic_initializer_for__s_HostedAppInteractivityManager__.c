/*
 * XREFs of _dynamic_initializer_for__s_HostedAppInteractivityManager__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__s_HostedAppInteractivityManager__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  qword_180069A88 = 0LL;
  dword_180069AB0 = 10;
  xmmword_180069A90 = 0LL;
  xmmword_180069AA0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_HostedAppInteractivityManager__);
}
