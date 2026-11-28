/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180006BA0
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18000E300 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationViewMode@ViewManagement@UI@5@PEA_N@Z @ 0x180011798 (-GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Window.c)
 *     ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@1@@Z @ 0x180011A14 (-GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Fo.c)
 *     ?GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z @ 0x180011AF4 (-GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows.c)
 *     ?GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z @ 0x180011BC0 (-GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Window.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
  int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ViewModePreferencesHelpers *v22; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v22) = (_DWORD)this;
  LOBYTE(v22) = 0;
  HIDWORD(v22) = 0;
  if ( a3 )
    a3->__vftable = (IUnknown_vtbl *)v22;
  result = 0LL;
  v22 = 0LL;
  if ( a4 )
    *(_QWORD *)a4 = v22;
  v9 = a5;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  if ( a2 )
  {
    v22 = 0LL;
    v10 = **a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v22);
    v11 = v10((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v22);
    v14 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (unsigned int)"shell\\inc\\PositionerPropertySetHelpers.h",
        (const char *)(unsigned int)v11,
        v20);
    }
    else
    {
      if ( a3 )
      {
        TargetViewMode = ViewModePreferencesHelpers::GetTargetViewMode(
                           v22,
                           (struct Windows::Foundation::Collections::IPropertySet *)((char *)&a3->__vftable + 4),
                           (enum Windows::UI::ViewManagement::ApplicationViewMode *)a3,
                           v13);
        if ( TargetViewMode < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB7,
            (unsigned int)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)TargetViewMode,
            v20);
      }
      if ( a4 )
      {
        SizeHintWidth = ViewModePreferencesHelpers::GetSizeHintWidth(v22, a4, v12);
        if ( SizeHintWidth < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBC,
            (unsigned int)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)SizeHintWidth,
            v20);
        SizeHintHeight = ViewModePreferencesHelpers::GetSizeHintHeight(
                           v22,
                           (struct PositionerPropertySetHelpers::ViewModeUsage *)((char *)a4 + 4),
                           v17);
        if ( SizeHintHeight < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBD,
            (unsigned int)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)SizeHintHeight,
            v20);
      }
      if ( v9 )
      {
        CompactOverlaySizeConstraints = ViewModePreferencesHelpers::GetCompactOverlaySizeConstraints(
                                          v22,
                                          v9,
                                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)v12);
        if ( CompactOverlaySizeConstraints < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC2,
            (unsigned int)"shell\\inc\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)CompactOverlaySizeConstraints,
            v20);
      }
      v14 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v22);
    return v14;
  }
  return result;
}
