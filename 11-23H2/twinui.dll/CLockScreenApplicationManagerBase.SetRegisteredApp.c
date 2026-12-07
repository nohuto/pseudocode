/*
 * XREFs of ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetRegisteredApp(
        CLockScreenApplicationManagerBase *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned int a5,
        int a6)
{
  return CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, a4, 0LL, a5, a6 != 0, 0);
}
