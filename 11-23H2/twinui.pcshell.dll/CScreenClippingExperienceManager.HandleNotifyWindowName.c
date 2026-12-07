/*
 * XREFs of ?HandleNotifyWindowName@CScreenClippingExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnEventQueued@CScreenClippingExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CScreenClippingExperienceManager::HandleNotifyWindowName(
        CScreenClippingExperienceManager *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  _DWORD *v4; // rcx
  int v5; // edi
  _DWORD *v6; // rcx
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v10; // eax
  __int64 v11; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdx
  ExperienceManagerUtils *v13; // rcx
  __int64 v14; // rcx
  HWND v15; // rbx
  _DWORD *v16; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Foundation::IPropertyValue *v19; // [rsp+38h] [rbp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v20; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v21; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v4 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_18085104F,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v21);
  }
  v5 = -2147024809;
  if ( a2 )
  {
    v20 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v21,
                           (const WCHAR **)&off_1807F4490)[1].Reserved.Reserved1;
    string = 0LL;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v19);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
                Reserved1,
                &v19);
    if ( PropVal >= 0 )
    {
      v10 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v19, (__int64)&string);
      PropVal = v10;
      if ( v10 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v10);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v19);
    if ( PropVal < 0 )
    {
      v11 = 828LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
        (const char *)(unsigned int)PropVal);
LABEL_25:
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
      return (unsigned int)PropVal;
    }
    if ( string && WindowsGetStringLen(string) )
    {
      v13 = (ExperienceManagerUtils *)*((_QWORD *)this + 10);
      if ( !v13 )
      {
        PropVal = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          849LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
LABEL_19:
        v11 = 833LL;
        goto LABEL_20;
      }
      v15 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v13, v12);
      if ( !v15 )
      {
        PropVal = -2147467259;
        goto LABEL_19;
      }
      v16 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                        v14,
                        (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
      if ( *v16 > 5u )
      {
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)v16,
          (unsigned __int8 *)dword_18085109F,
          0LL,
          0LL,
          2u,
          (PEVENT_DATA_DESCRIPTOR)&v21);
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      SetWindowTextW(v15, StringRawBuffer);
      v5 = 0;
    }
    PropVal = v5;
    goto LABEL_25;
  }
  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)v4,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_1808510FD,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v21);
  }
  return 2147942487LL;
}
