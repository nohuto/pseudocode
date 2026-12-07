/*
 * XREFs of ?IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsLockScreenCapable(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        struct IBackgroundTaskCapability *a3)
{
  return CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(this, a2, 0LL, 2, a3);
}
