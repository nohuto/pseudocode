/*
 * XREFs of ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?EvaluateHolographicContext@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAH@Z
 *     ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$LaunchInHolographic@W4HolographicLaunchReason@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchReason@@$$QEAI@Z
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_IsPropertySetContextHolographic@HolographicPositioner@@AEAA?AW4HolographicDetermination@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewTypeHolographicCompatible@HolographicPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall HolographicPositioner::_IsViewContextHolographic(
        HolographicPositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  int (__fastcall **v6)(struct IApplicationView *, GUID *, __int64 *); // rax
  int IsPropertySetContextHolographic; // eax
  int *p_ApplicationViewUniqueIdForTracing; // rdx
  int *v10; // rcx
  __int64 v11; // r8
  int ApplicationViewUniqueIdForTracing; // [rsp+20h] [rbp-10h] BYREF
  int v13[3]; // [rsp+24h] [rbp-Ch] BYREF
  unsigned int v14; // [rsp+58h] [rbp+28h] BYREF

  if ( !HolographicPositioner::_IsViewTypeHolographicCompatible(this, a2) )
  {
    return 0;
  }
  v6 = *a2;
  v14 = 6;
  if ( ((int (__fastcall *)(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), unsigned int *))v6[50])(
         a2,
         &v14) >= 0
    && (v14 == 1 || v14 == 2 || v14 - 3 < 2) )
  {
    ApplicationViewUniqueIdForTracing = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
    p_ApplicationViewUniqueIdForTracing = &ApplicationViewUniqueIdForTracing;
    v10 = v13;
    v13[0] = 1;
  }
  else
  {
    IsPropertySetContextHolographic = HolographicPositioner::_IsPropertySetContextHolographic(
                                        (__int64)this,
                                        (__int64)a3);
    if ( IsPropertySetContextHolographic == 2 )
    {
      ApplicationViewUniqueIdForTracing = 0;
      v13[0] = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
      HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(
        &ApplicationViewUniqueIdForTracing,
        v13);
      if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, v14, v11) )
      {
        *((_BYTE *)this + 296) = 1;
      }
      return 1;
    }
    if ( IsPropertySetContextHolographic == 1
      || !HolographicPositioner::_IsViewPropertySetHeuristicHolographic(this, (struct IApplicationView *)a2, a3) )
    {
      return 0;
    }
    v13[0] = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
    p_ApplicationViewUniqueIdForTracing = v13;
    v10 = &ApplicationViewUniqueIdForTracing;
    ApplicationViewUniqueIdForTracing = 2;
  }
  HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(
    v10,
    p_ApplicationViewUniqueIdForTracing);
  return 1;
}
