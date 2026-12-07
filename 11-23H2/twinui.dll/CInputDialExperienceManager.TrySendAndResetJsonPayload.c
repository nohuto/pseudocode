/*
 * XREFs of ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$?0$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload(CInputDialExperienceManager *this)
{
  int IsPayloadPresent; // ebx
  __int64 v3; // rdx
  char v5; // dl
  int v6; // eax
  CJsonSerializerHelper *v7; // rbx
  int Payload; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r8
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // edx
  bool v14[8]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v15; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v16; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h]
  HSTRING_HEADER v19; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v20; // [rsp+98h] [rbp-70h]
  HSTRING_HEADER v21; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-50h]
  HSTRING_HEADER v23; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING v24; // [rsp+D8h] [rbp-30h]
  _QWORD v25[40]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v14[0] = 0;
  IsPayloadPresent = CInputDialExperienceManager::EnsureWinRTStatics(this);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1190LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPayloadPresent);
    return (unsigned int)IsPayloadPresent;
  }
  IsPayloadPresent = CJsonSerializerHelper::IsPayloadPresent(*((CJsonSerializerHelper **)this + 49), v14);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1192LL;
    goto LABEL_3;
  }
  if ( v14[0] )
  {
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::SendAndResetJsonPayloadActivity(v25, v5);
    v16 = 0LL;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v18,
           (__int64 *)&v16);
    IsPayloadPresent = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1199LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
      InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v25);
      return (unsigned int)IsPayloadPresent;
    }
    v15 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v7 = (CJsonSerializerHelper *)*((_QWORD *)this + 49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    Payload = CJsonSerializerHelper::GetPayload(v7, (char **)&hstringHeader);
    IsPayloadPresent = Payload;
    if ( Payload < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1205LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)Payload);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
      goto LABEL_21;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&hstringHeader);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)off_180480958);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
            v20,
            v9,
            v22);
    IsPayloadPresent = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1210LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      v20 = 0LL;
      v22 = 0LL;
      goto LABEL_20;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)off_180480990);
    v11 = ExperienceManagerUtils::RaiseReactivatedEvent(
            *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 18),
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 62),
            *((HSTRING *)this + 16),
            *((HSTRING *)this + 17),
            v24,
            v16,
            0LL);
    IsPayloadPresent = v11;
    if ( v11 < 0 )
    {
      v12 = 1215LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      v24 = 0LL;
      goto LABEL_19;
    }
    v11 = CJsonSerializerHelper::ResetPayload(*((CJsonSerializerHelper **)this + 49));
    IsPayloadPresent = v11;
    if ( v11 < 0 )
    {
      v12 = 1218LL;
      goto LABEL_18;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v25, v13);
    v24 = 0LL;
    v20 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v25);
  }
  return 0LL;
}
