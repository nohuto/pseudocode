/*
 * XREFs of ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z
 * Callees:
 *     ??$?0$0IA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0IA@G@Z
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@45@AEAUWindowId@WindowManagement@ApplicationModel@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ
 *     ??1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@56@AEBU_GUID@@@Z
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(
        HSTRING a1,
        int a2,
        __int64 a3,
        _QWORD *a4)
{
  volatile signed __int32 *v7; // r9
  char v8; // si
  unsigned __int16 *v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  HSTRING_HEADER *v12; // rax
  int ActivationFactory; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  int (__fastcall **v19)(_QWORD *, GUID *, __int64 **); // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v27[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR sourceString[128]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v25 = a2;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
  v27[0] = (volatile signed __int32 *)&Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::`vftable';
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::StartActivity(
    (__int64)v27,
    a1,
    a2,
    (__int64)&GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210);
  v7 = v27[6] + 2;
  *a4 = 0LL;
  v8 = 0;
  v10 = Windows::Internal::PlatformExtensions::Details::TryLookupExtensionPointImplementationAcid(
          a1,
          sourceString,
          v9,
          v7);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( sourceString[0] )
    {
      v22 = 0LL;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
      ActivationFactory = RoGetActivationFactory(
                            (__int64)v12[1].Reserved.Reserved1,
                            (__int64)&GUID_00000035_0000_0000_c000_000000000046,
                            (__int64)&v22);
      v11 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          578LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
          (const char *)(unsigned int)ActivationFactory);
LABEL_6:
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v22);
        goto LABEL_23;
      }
      v21 = 0LL;
      v23 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD *, GUID *, __int64 **))*v22)(
             v22,
             &GUID_da805a35_961f_4194_a4bb_e9e86347d589,
             &v23) < 0 )
      {
        v19 = (int (__fastcall **)(_QWORD *, GUID *, __int64 **))*v22;
        v21 = 0LL;
        v17 = ((__int64 (__fastcall *)(_QWORD *, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))v19[6])(v22, &v21);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 592LL;
          goto LABEL_20;
        }
      }
      else
      {
        v24 = 0LL;
        v8 = 1;
        v14 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
                &v24,
                &v25);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 587LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v15,
            (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
            (const char *)(unsigned int)v14);
          ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v24);
LABEL_11:
          ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v23);
          ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v21);
          goto LABEL_6;
        }
        v16 = *v23;
        v21 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(v16 + 48))(
                v23,
                a1,
                v24,
                &v21);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 588LL;
          goto LABEL_10;
        }
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v24);
      }
      if ( v21 )
      {
        v17 = (**v21)(v21, &GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210, a4);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 600LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
            (const char *)(unsigned int)v17);
          goto LABEL_11;
        }
      }
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v23);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v21);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v22);
    }
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
      (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)v27,
      *a4 != 0LL,
      v8,
      sourceString);
    v11 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    574LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
    (const char *)(unsigned int)v10);
LABEL_23:
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::~TryActivateContractExtension(v27);
  return v11;
}
