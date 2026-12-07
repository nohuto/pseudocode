/*
 * XREFs of ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$HeuristicHolographicLaunch@W4HolographicLaunchHeuristic@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchHeuristic@@$$QEAI@Z
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsInputContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsPropertySetActivationSourceAumidForeground@HolographicPositioner@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAUHWND__@@PEAH@Z
 *     ?_IsPropertySetActivationSourceProcessIdForeground@HolographicPositioner@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAUHWND__@@PEAH@Z
 *     ?_IsPropertySetCallerProcessExplorer@HolographicPositioner@@AEAA_NPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall HolographicPositioner::_IsViewPropertySetHeuristicHolographic(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  HWND ForegroundWindow; // rax
  HolographicPositioner *v7; // rcx
  HWND v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  HSTRING_HEADER *v16; // rax
  int *v17; // rdx
  int *p_ApplicationViewUniqueIdForTracing; // rcx
  __int64 v19; // r8
  int v20; // [rsp+20h] [rbp-50h] BYREF
  int v21; // [rsp+24h] [rbp-4Ch] BYREF
  int ApplicationViewUniqueIdForTracing; // [rsp+28h] [rbp-48h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v23; // [rsp+30h] [rbp-40h] BYREF
  int v24; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-18h]

  if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6LL, (__int64)a3)
    && !*((_BYTE *)this + 296) )
  {
    return 0;
  }
  ForegroundWindow = GetForegroundWindow();
  v8 = ForegroundWindow;
  if ( !ForegroundWindow
    || (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
              (unsigned int)ForegroundWindow,
              0,
              (__int64)&v24) < 0
    || v24 != 1 )
  {
LABEL_5:
    if ( !HolographicPositioner::_IsPropertySetCallerProcessExplorer(v7, a3)
      && HolographicPositioner::_IsDisplayContextHolographic(this, v9, v10, v11)
      && HolographicPositioner::_IsInputContextHolographic(this, v12, v13, v14)
      && !HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6LL, v19) )
    {
      ApplicationViewUniqueIdForTracing = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
      v21 = 2;
      HolographicPositionerTelemetry::HeuristicHolographicLaunch<enum HolographicLaunchHeuristic,unsigned int>(
        &v21,
        &ApplicationViewUniqueIdForTracing);
      return 1;
    }
    return 0;
  }
  v23 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807F46C0);
  if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
         (HSTRING)v16[1].Reserved.Reserved1)
    && (v20 = 0, (int)HolographicPositioner::_IsPropertySetActivationSourceAumidForeground(this, a3, v8, &v20) >= 0)
    && v20 )
  {
    v21 = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
    ApplicationViewUniqueIdForTracing = 1;
    v17 = &v21;
    p_ApplicationViewUniqueIdForTracing = &ApplicationViewUniqueIdForTracing;
  }
  else
  {
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"AAMShim.CallingProcessId",
      0x19u,
      0x18u);
    if ( !Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
            v26)
      || (v20 = 0, (int)HolographicPositioner::_IsPropertySetActivationSourceProcessIdForeground(this, a3, v8, &v20) < 0)
      || !v20 )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
      goto LABEL_5;
    }
    ApplicationViewUniqueIdForTracing = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
    v21 = 0;
    v17 = &ApplicationViewUniqueIdForTracing;
    p_ApplicationViewUniqueIdForTracing = &v21;
  }
  HolographicPositionerTelemetry::HeuristicHolographicLaunch<enum HolographicLaunchHeuristic,unsigned int>(
    p_ApplicationViewUniqueIdForTracing,
    v17);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
  return 1;
}
