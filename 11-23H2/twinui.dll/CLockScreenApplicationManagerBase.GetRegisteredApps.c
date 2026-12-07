/*
 * XREFs of ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetRegisteredApps(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        int a4,
        _QWORD *a5,
        HKEY *a6,
        unsigned int *a7)
{
  return GetRegisteredLockscreenApps(a2, a3, a4 != 0, a5, a6, a7);
}
