/*
 * XREFs of ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ
 *     ?AnimateOut@CInputDialExperienceManager@@UEAAJXZ
 *     ?AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ
 *     ?CancelAnimation@CInputDialExperienceManager@@UEAAJXZ
 *     ?ClearMenu@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ
 *     ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z
 * Callees:
 *     ??$?0$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CInputDialExperienceManager::SendReactivateEvent(
        CInputDialExperienceManager *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  HSTRING_HEADER *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r8
  int v9; // eax
  __int64 v10; // rdx
  HSTRING v11; // rbx
  HSTRING_HEADER *v12; // rax
  int v13; // edx
  HSTRING v15; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v16; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v17; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  _QWORD v20[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v17 = a2;
  InputDial::InputDialTelemetry::SendReactivateEventActivity::SendReactivateEventActivity(v20, (char)a2);
  v16 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v19,
         (__int64 *)&v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v15 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480950);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
           (HSTRING)v7[1].Reserved.Reserved1,
           v8,
           a3);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v11 = v16;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17);
      v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
             *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 18),
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 62),
             *((HSTRING *)this + 16),
             *((HSTRING *)this + 17),
             (HSTRING)v12[1].Reserved.Reserved1,
             v11,
             0LL);
      v6 = v9;
      if ( v9 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20, v13);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
        v6 = 0;
        goto LABEL_9;
      }
      v10 = 1173LL;
    }
    else
    {
      v10 = 1171LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1167LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
  InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)v20);
  return v6;
}
