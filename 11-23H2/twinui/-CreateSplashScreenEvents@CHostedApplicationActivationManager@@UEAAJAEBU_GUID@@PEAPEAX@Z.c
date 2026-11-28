/*
 * XREFs of ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::CreateSplashScreenEvents(
        CHostedApplicationActivationManager *this,
        const struct _GUID *a2,
        void **a3,
        __int64 a4)
{
  _QWORD *ppv; // rsi
  HRESULT Instance; // ebx

  *a3 = 0LL;
  ppv = (_QWORD *)((char *)this + 200);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    (char)a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)(ppv + 1));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_SplashScreenEvents,
               0LL,
               1u,
               &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 32LL))(*ppv);
    if ( Instance >= 0 )
      Instance = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*ppv)(*ppv, a2, a3);
  }
  if ( ppv != (_QWORD *)-8LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)(ppv + 1));
  return (unsigned int)Instance;
}
