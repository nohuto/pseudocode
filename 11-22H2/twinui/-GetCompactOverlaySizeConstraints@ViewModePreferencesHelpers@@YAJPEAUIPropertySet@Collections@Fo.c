/*
 * XREFs of ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@1@@Z @ 0x180011A14
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180006BA0 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180008CF0 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA @ 0x1800DB270 (--_9IPropertyValue@Foundation@Windows@@$BGA@AA.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014D250 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewModePreferencesHelpers::GetCompactOverlaySizeConstraints(
        ViewModePreferencesHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *a3)
{
  HRESULT v4; // eax
  int v5; // edx
  unsigned int v6; // r8d
  HSTRING v7; // rbx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Foundation::IPropertyValue *v11; // [rsp+28h] [rbp-38h] BYREF
  ViewModePreferencesHelpers *v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_DWORD *)a2 = 0;
  v12 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
  string = 0LL;
  v4 = WindowsCreateStringReference(
         L"ViewModePreferences.CompactOverlaySizeConstraints",
         0x31u,
         &hstringHeader,
         &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4, v5, v6);
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v9,
      v10);
    goto LABEL_3;
  }
  v7 = string;
  v10 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v11);
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v12,
              v7,
              &v11) >= 0 )
  {
    v9 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}(v11, &v10);
    if ( v9 < 0 )
      goto LABEL_7;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v11);
  *(_DWORD *)a2 = v10;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v12);
  return 0LL;
}
