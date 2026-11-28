/*
 * XREFs of ?GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationViewMode@ViewManagement@UI@5@PEA_N@Z @ 0x180011798
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180006BA0 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180008CF0 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA @ 0x1800DABF0 (--_9IPropertyValue@Foundation@Windows@@$BGA@AA.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014CD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewModePreferencesHelpers::GetTargetViewMode(
        ViewModePreferencesHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum Windows::UI::ViewManagement::ApplicationViewMode *a3,
        bool *a4)
{
  int PropVal; // ebx
  HRESULT v7; // eax
  int v8; // edx
  unsigned int v9; // r8d
  HSTRING v10; // rbx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Foundation::IPropertyValue *v14; // [rsp+28h] [rbp-38h] BYREF
  ViewModePreferencesHelpers *v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_BYTE *)a3 = 0;
  *(_DWORD *)a2 = 0;
  v15 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  string = 0LL;
  v7 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7, v8, v9);
  }
  else
  {
    v10 = string;
    v13 = 0;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v14);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
                v10,
                &v14);
    if ( PropVal < 0 )
      goto LABEL_3;
    v12 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}(v14, &v13);
    PropVal = v12;
    if ( v12 >= 0 )
    {
      PropVal = 0;
      goto LABEL_3;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F,
    (unsigned int)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
    (const char *)(unsigned int)v12,
    v13);
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v14);
  if ( PropVal >= 0 )
  {
    *(_BYTE *)a3 = 1;
    *(_DWORD *)a2 = v13;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
  return 0LL;
}
