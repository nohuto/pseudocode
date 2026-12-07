/*
 * XREFs of IsIMMEnabledSystem
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?AllowInteractiveServices@@YAHXZ
 */

__int64 __fastcall IsIMMEnabledSystem(__int64 a1)
{
  if ( *(_DWORD *)SGDGetUserSessionState(a1) == gServiceSessionId )
  {
    return AllowInteractiveServices();
  }
  else
  {
    return 1LL;
  }
}
