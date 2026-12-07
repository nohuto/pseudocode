/*
 * XREFs of ?_UpdateIcon@ViewControl@@AEAAJXZ
 * Callers:
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ
 *     ?_IconFromViewMode@ViewControl@@AEAAHIH@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?SetAccNameFromViewMode@ViewControl@@AEAAXIH@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LoadIconWithScaleDown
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
      {
        ViewControl::SetAccNameFromViewMode((ViewControl *)this, v13, v12);
      }
      v4 = ViewControl::_IconFromViewMode(v3, v13, v12);
      v5 = v4;
      *((_DWORD *)this + 68) = v4;
      DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v9);
      SHLogicalToPhysicalDPIMetric(v9, 0x31u, &cy);
      v2 = LoadIconWithScaleDown(g_hinst, (PCWSTR)v5, cy, cy, &phico);
      if ( v2 >= 0 )
      {
        DUI_SetDescendentElementIcon((__int64)this, v6, phico);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v2;
}
