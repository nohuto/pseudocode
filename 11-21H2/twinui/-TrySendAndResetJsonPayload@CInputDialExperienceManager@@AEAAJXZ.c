/*
 * XREFs of ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x180277BF4
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180274B50 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048570 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004A4B0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075374 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1800E64B4 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180195840 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18021872C (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802710B4 (--1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x180272364 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802765A4 (-StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x180290648 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z @ 0x180290688 (-IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x180290758 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload(CInputDialExperienceManager *this)
{
  int IsPayloadPresent; // ebx
  __int64 v3; // rdx
  int v5; // eax
  CJsonSerializerHelper *v6; // rbx
  int Payload; // eax
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r8
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // edx
  bool v16[8]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v17; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v18; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h]
  HSTRING_HEADER v21; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v22; // [rsp+98h] [rbp-70h]
  HSTRING_HEADER v23; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING v24; // [rsp+B8h] [rbp-50h]
  HSTRING_HEADER v25; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-30h]
  _QWORD v27[40]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v16[0] = 0;
  IsPayloadPresent = CInputDialExperienceManager::EnsureWinRTStatics(this);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1190LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPayloadPresent);
    return (unsigned int)IsPayloadPresent;
  }
  IsPayloadPresent = CJsonSerializerHelper::IsPayloadPresent(*((CJsonSerializerHelper **)this + 49), v16);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1192LL;
    goto LABEL_3;
  }
  if ( v16[0] )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v27,
      (__int64)"SendAndResetJsonPayloadActivity");
    v27[0] = &InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::`vftable';
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::StartActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v27);
    v17 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v20,
           (__int64 *)&v17);
    IsPayloadPresent = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AF,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v27);
      return (unsigned int)IsPayloadPresent;
    }
    v18 = v17;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v6 = (CJsonSerializerHelper *)*((_QWORD *)this + 49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    Payload = CJsonSerializerHelper::GetPayload(v6, (unsigned __int16 **)&hstringHeader);
    IsPayloadPresent = Payload;
    if ( Payload < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B5,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)Payload);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_21;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&hstringHeader, v8);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)off_18047E4A8, v9);
    v11 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
            v24,
            v10);
    IsPayloadPresent = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BA,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_19:
      v24 = 0LL;
      v26 = 0LL;
      goto LABEL_20;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&off_18047E4F8, v12);
    v13 = ExperienceManagerUtils::RaiseReactivatedEvent(
            *((ExperienceManagerUtils **)this + 18),
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 62),
            *((HSTRING *)this + 16),
            *((HSTRING *)this + 17),
            v22,
            v17,
            0LL);
    IsPayloadPresent = v13;
    if ( v13 < 0 )
    {
      v14 = 1215LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      v22 = 0LL;
      goto LABEL_19;
    }
    v13 = CJsonSerializerHelper::ResetPayload(*((CJsonSerializerHelper **)this + 49));
    IsPayloadPresent = v13;
    if ( v13 < 0 )
    {
      v14 = 1218LL;
      goto LABEL_18;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v27,
      v15);
    v22 = 0LL;
    v24 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v27);
  }
  return 0LL;
}
