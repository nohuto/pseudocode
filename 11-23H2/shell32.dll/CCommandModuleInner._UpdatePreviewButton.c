/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 *     LoadIconWithScaleDown
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleInner::_UpdatePreviewButton(IUnknown **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx
  HRESULT BOOL; // eax
  BOOL v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rdx
  int cy[2]; // [rsp+38h] [rbp-D0h] BYREF
  HWND phico[3]; // [rsp+40h] [rbp-C8h] BYREF
  BOOL value[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = StrToID((__int64)L"PreviewButton");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v2);
  if ( !Descendent )
  {
    return;
  }
  if ( CCommandModuleInner::IsInAppHostedView(this) )
  {
    goto LABEL_17;
  }
  *(GUID *)&phico[1] = EP_PreviewPane;
  if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                        (CCommandModuleInner *)this,
                        L"ReadingPaneSizer_Visible",
                        (struct _GUID *)&POLID_NoReadingPane,
                        (struct _GUID *)&phico[1]) )
  {
    *(GUID *)&phico[1] = EP_DetailsPane;
    if ( (unsigned int)CCommandModuleInner::_CanShowPane(
                         (CCommandModuleInner *)this,
                         L"PreviewPaneSizer_Visible",
                         (struct _GUID *)&POLID_NoPreviewPane,
                         (struct _GUID *)&phico[1]) )
    {
      DirectUI::Element::SetVisible((__int64)Descendent, 0LL);
      v9 = 1LL;
      goto LABEL_18;
    }
LABEL_17:
    DirectUI::Element::SetVisible((__int64)Descendent, 0LL);
    v9 = 0LL;
LABEL_18:
    DirectUI::Element::SetEnabled((__int64)Descendent, v9);
    DirectUI::Element::SetLayoutPos((__int64)Descendent, 4294967293LL);
    return;
  }
  LOBYTE(v4) = 1;
  DirectUI::Element::SetVisible((__int64)Descendent, v4);
  LOBYTE(v5) = 1;
  DirectUI::Element::SetEnabled((__int64)Descendent, v5);
  DirectUI::Element::SetLayoutPos((__int64)Descendent, 2LL);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[27],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    BOOL = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", value);
    v7 = value[0];
    if ( BOOL < 0 )
    {
      v7 = 1;
    }
    value[0] = v7;
    DUI_GetElementRootHWND(Descendent, phico);
    SHLogicalToPhysicalDPIMetric(phico[0], 0x31u, cy);
    if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(value[0] + 16757LL), cy[0], cy[0], (HICON *)&phico[1]) >= 0 )
    {
      DUI_SetElementIcon((__int64)Descendent, (__int64)phico[1], 0);
    }
    if ( LoadStringW(g_hinst, value[0] + 50209, Buffer, 200) )
    {
      DirectUI::Element::SetAccDesc((__int64)Descendent, (__int64)Buffer);
    }
    if ( value[0] )
    {
      v8 = DirectUI::Element::GetAccState((__int64)this) | 0x10;
    }
    else
    {
      v8 = DirectUI::Element::GetAccState((__int64)this) & 0xFFFFFFEF;
    }
    DirectUI::Element::SetAccState((__int64)Descendent, v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
}
