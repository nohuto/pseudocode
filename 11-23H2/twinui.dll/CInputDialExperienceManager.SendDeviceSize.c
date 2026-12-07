/*
 * XREFs of ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z
 * Callers:
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::SendDeviceSize(CInputDialExperienceManager *this, struct tagRECT *a2)
{
  LONG bottom; // r14d
  LONG top; // esi
  LONG right; // edi
  LONG left; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING_HEADER *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r8
  int v11; // eax
  __int64 v12; // rdx
  HSTRING v13; // rbx
  HSTRING_HEADER *v14; // rax
  HSTRING v16; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v17; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  bottom = a2->bottom;
  top = a2->top;
  right = a2->right;
  left = a2->left;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1075,
    "SendDeviceSize: left=%ld, right=%ld, top=%ld, bottom=%ld",
    a2->left,
    right,
    top,
    bottom);
  *(float *)&v18 = (float)(right - left);
  *((float *)&v18 + 1) = (float)(bottom - top);
  v17 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v20,
         (__int64 *)&v17);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v16 = v17;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480938);
    v11 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v16,
            (HSTRING)v9[1].Reserved.Reserved1,
            v10,
            v18);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = v17;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1804809B8);
      v11 = ExperienceManagerUtils::RaiseReactivatedEvent(
              *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 18),
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 62),
              *((HSTRING *)this + 16),
              *((HSTRING *)this + 17),
              (HSTRING)v14[1].Reserved.Reserved1,
              v13,
              0LL);
      v8 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
        v8 = 0;
        goto LABEL_9;
      }
      v12 = 1087LL;
    }
    else
    {
      v12 = 1084LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1080LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v17);
  return v8;
}
