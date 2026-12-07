/*
 * XREFs of ?WindowBand@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXI@Z
 * Callers:
 *     ?put_WindowBand@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHI@Z
 *     ?SetForeground@GamingOverlayExperienceManager@@UEAAJXZ
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ?SetWindowBand@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBI@Z
 */

void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::WindowBand(
        RTL_SRWLOCK *this,
        int a2)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // rdx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v3 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetWindowBand(
    (__int64)this,
    v4,
    &v5);
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
