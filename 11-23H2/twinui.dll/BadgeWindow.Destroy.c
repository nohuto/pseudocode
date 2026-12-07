/*
 * XREFs of ?Destroy@BadgeWindow@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::Destroy(_RTL_CRITICAL_SECTION *this, __int64 a2, __int64 a3, int *a4)
{
  HWND LockSemaphore; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection(this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this->SpinCount);
  if ( this != (_RTL_CRITICAL_SECTION *)-40LL )
  {
    LeaveCriticalSection(this + 1);
  }
  LockSemaphore = (HWND)this->LockSemaphore;
  if ( LockSemaphore )
  {
    DestroyWindow(LockSemaphore);
    this->LockSemaphore = 0LL;
  }
}
