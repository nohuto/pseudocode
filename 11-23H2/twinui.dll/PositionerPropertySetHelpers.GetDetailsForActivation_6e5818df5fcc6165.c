/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@1@@Z
 *     ?GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z
 *     ?GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z
 *     ?GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationViewMode@ViewManagement@UI@5@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, ViewModePreferencesHelpers **),
        struct IUnknown *a3,
        struct PositionerPropertySetHelpers::ViewModeUsage *a4,
        struct Windows::Foundation::Size *a5)
{
  __int64 result; // rax
  struct Windows::Foundation::Collections::IPropertySet *v9; // r14
  __int64 (__fastcall *v10)(struct IApplicationView *, GUID *, ViewModePreferencesHelpers **); // rbx
  int v11; // eax
  float *v12; // r8
  bool *v13; // r9
  unsigned int v14; // ebp
  int TargetViewMode; // eax
  int SizeHintWidth; // eax
  float *v17; // r8
  int SizeHintHeight; // eax
  int CompactOverlaySizeConstraints; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ViewModePreferencesHelpers *v21; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v21) = (_DWORD)this;
  LOBYTE(v21) = 0;
  HIDWORD(v21) = 0;
  if ( a3 )
  {
    a3->lpVtbl = (IUnknownVtbl *)v21;
  }
  result = 0LL;
  v21 = 0LL;
  if ( a4 )
  {
    *(_QWORD *)a4 = v21;
  }
  v9 = a5;
  if ( a5 )
  {
    *(_DWORD *)a5 = 0;
  }
  if ( a2 )
  {
    v21 = 0LL;
    v10 = **a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
    v11 = v10((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v21);
    v14 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        179LL,
        (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
        (const char *)(unsigned int)v11);
    }
    else
    {
      if ( a3 )
      {
        TargetViewMode = ViewModePreferencesHelpers::GetTargetViewMode(
                           v21,
                           (struct Windows::Foundation::Collections::IPropertySet *)((char *)&a3->lpVtbl + 4),
                           (enum Windows::UI::ViewManagement::ApplicationViewMode *)a3,
                           v13);
        if ( TargetViewMode < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            183LL,
            (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)TargetViewMode);
        }
      }
      if ( a4 )
      {
        SizeHintWidth = ViewModePreferencesHelpers::GetSizeHintWidth(v21, a4, v12);
        if ( SizeHintWidth < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            188LL,
            (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)SizeHintWidth);
        }
        SizeHintHeight = ViewModePreferencesHelpers::GetSizeHintHeight(
                           v21,
                           (struct PositionerPropertySetHelpers::ViewModeUsage *)((char *)a4 + 4),
                           v17);
        if ( SizeHintHeight < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            189LL,
            (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)SizeHintHeight);
        }
      }
      if ( v9 )
      {
        CompactOverlaySizeConstraints = ViewModePreferencesHelpers::GetCompactOverlaySizeConstraints(
                                          v21,
                                          v9,
                                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)v12);
        if ( CompactOverlaySizeConstraints < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            194LL,
            (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)CompactOverlaySizeConstraints);
        }
      }
      v14 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
    return v14;
  }
  return result;
}
