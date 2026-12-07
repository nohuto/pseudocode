/*
 * XREFs of ?Show@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?OnTryShowViewEventShared@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Show@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHXZ
 *     ?Show@GamingOverlayExperienceManager@@UEAAJXZ
 * Callees:
 *     ?ShowInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 */

void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::Show(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rdx

  v2 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  LOBYTE(v3) = (_BYTE)v2;
  winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::ShowInternal((__int64)this, v3);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
