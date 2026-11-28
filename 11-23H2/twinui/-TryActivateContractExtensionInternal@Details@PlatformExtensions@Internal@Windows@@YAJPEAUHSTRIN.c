/*
 * XREFs of ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801E1104
 * Callers:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801E1680 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800A5C08 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0IA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0IA@G@Z @ 0x1801DD95C (--$-0$0IA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0IA@G@Z.c)
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@45@AEAUWindowId@WindowManagement@ApplicationModel@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x1801DDD40 (--$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte.c)
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801DE46C (--0-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@_ea_1801DE46C.c)
 *     ??1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x1801DE9B8 (--1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@.c)
 *     ?StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@56@AEBU_GUID@@@Z @ 0x1801E0530 (-StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensio.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x1801E0770 (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801E14A4 (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(
        HSTRING a1,
        int a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned __int64 v7; // r9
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
  const struct _GUID *v21; // [rsp+20h] [rbp-E0h]
  __int64 (__fastcall ***v22)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v28[40]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING__ sourceString[64]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v26 = a2;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v28);
  v28[0] = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::`vftable';
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::StartActivity(
    (__int64)v28,
    a1,
    a2,
    (__int64)&GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210);
  v7 = v28[6] + 8LL;
  *a4 = 0LL;
  v8 = 0;
  v10 = Windows::Internal::PlatformExtensions::Details::TryLookupExtensionPointImplementationAcid(
          a1,
          sourceString,
          v9,
          v7,
          v21);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( LOWORD(sourceString[0].unused) )
    {
      v23 = 0LL;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)sourceString);
      ActivationFactory = RoGetActivationFactory(
                            v12[1].Reserved.Reserved1,
                            &GUID_00000035_0000_0000_c000_000000000046,
                            &v23);
      v11 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x242,
          (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
          (const char *)(unsigned int)ActivationFactory);
LABEL_6:
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v23);
        goto LABEL_23;
      }
      v22 = 0LL;
      v24 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD *, GUID *, __int64 **))*v23)(
             v23,
             &GUID_da805a35_961f_4194_a4bb_e9e86347d589,
             &v24) < 0 )
      {
        v19 = (int (__fastcall **)(_QWORD *, GUID *, __int64 **))*v23;
        v22 = 0LL;
        v17 = ((__int64 (__fastcall *)(_QWORD *, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))v19[6])(v23, &v22);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 592LL;
          goto LABEL_20;
        }
      }
      else
      {
        v25 = 0LL;
        v8 = 1;
        v14 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
                &v25,
                &v26);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 587LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
            (const char *)(unsigned int)v14);
          ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v25);
LABEL_11:
          ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v24);
          ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v22);
          goto LABEL_6;
        }
        v16 = *v24;
        v22 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(v16 + 48))(
                v24,
                a1,
                v25,
                &v22);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 588LL;
          goto LABEL_10;
        }
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v25);
      }
      if ( v22 )
      {
        v17 = (**v22)(v22, &GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210, a4);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 600LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
            (const char *)(unsigned int)v17);
          goto LABEL_11;
        }
      }
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v24);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v22);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v23);
    }
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
      (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)v28,
      *a4 != 0LL,
      v8,
      (const unsigned __int16 *)sourceString);
    v11 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23E,
    (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
    (const char *)(unsigned int)v10);
LABEL_23:
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::~TryActivateContractExtension((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)v28);
  return v11;
}
