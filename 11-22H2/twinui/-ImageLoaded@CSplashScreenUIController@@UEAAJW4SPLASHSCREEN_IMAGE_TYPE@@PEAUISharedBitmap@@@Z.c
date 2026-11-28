/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803C31E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803C3BC0 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::ImageLoaded(
        struct IUnknown *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 a4)
{
  __int64 v5; // rdi
  int updated; // ebp
  struct IUnknown *v8; // rbx
  _RTL_CRITICAL_SECTION *v9; // rsi
  __int64 *v10; // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx

  v5 = a2;
  updated = 0;
  v8 = a1 + 13;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    (char)a3,
    a4);
  v9 = (_RTL_CRITICAL_SECTION *)&v8[4];
  EnterCriticalSection((LPCRITICAL_SECTION)&v8[4]);
  v10 = (__int64 *)&v8[v5];
  if ( !*v10 )
  {
    v11 = **a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
    updated = v11(a3, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, v10);
    if ( updated >= 0 )
      updated = CSplashScreenUIController::_UpdateImage(a1);
  }
  if ( v9 )
    LeaveCriticalSection(v9);
  return (unsigned int)updated;
}
