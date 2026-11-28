/*
 * XREFs of ?Destroy@BadgeWindow@@UEAAXXZ @ 0x1802216C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::Destroy(_RTL_CRITICAL_SECTION *this, __int64 a2, char a3, __int64 a4)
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
    LeaveCriticalSection(this + 1);
  LockSemaphore = (HWND)this->LockSemaphore;
  if ( LockSemaphore )
  {
    DestroyWindow(LockSemaphore);
    this->LockSemaphore = 0LL;
  }
}
