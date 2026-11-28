/*
 * XREFs of ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1804B9F28
 * Callers:
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804B6870 (-Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B6A90 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1804B7280 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800188BC (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     LoadIconWithScaleDown @ 0x180018ACC (LoadIconWithScaleDown.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800196AC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ @ 0x18010A92C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NX.c)
 *     ?SetAccNameFromViewMode@ViewControl@@AEAAXIH@Z @ 0x180121C58 (-SetAccNameFromViewMode@ViewControl@@AEAAXIH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1801DB726 (-DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?_IconFromViewMode@ViewControl@@AEAAHIH@Z @ 0x1804B87EC (-_IconFromViewMode@ViewControl@@AEAAHIH@Z.c)
 */

__int64 __fastcall ViewControl::_UpdateIcon(IUnknown **this)
{
  HRESULT v2; // ebx
  ViewControl *v3; // rcx
  int v4; // eax
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  int cy; // [rsp+30h] [rbp-30h] BYREF
  HWND v9; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  HICON phico; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-Ch] BYREF

  v2 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v13, &v12);
    if ( v2 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl) )
        ViewControl::SetAccNameFromViewMode((ViewControl *)this, v13, v12);
      v4 = ViewControl::_IconFromViewMode(v3, v13, v12);
      v5 = v4;
      *((_DWORD *)this + 68) = v4;
      DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v9);
      SHLogicalToPhysicalDPIMetric(v9, 0x31u, &cy);
      v2 = LoadIconWithScaleDown(g_hinst, (PCWSTR)v5, cy, cy, &phico);
      if ( v2 >= 0 )
        DUI_SetDescendentElementIcon((DirectUI::Element *)this, v6, phico);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v2;
}
