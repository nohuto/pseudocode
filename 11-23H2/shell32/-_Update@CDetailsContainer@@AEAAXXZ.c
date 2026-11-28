/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18001B5B0
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180020180 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x180059590 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18001B558 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x18001B7C0 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x18001E6C8 (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDetailsContainer::_Update(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbx
  int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v16[8]; // [rsp+38h] [rbp-28h] BYREF

  v2 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 34);
  v4 = 1;
  DirectUI::Element::SetLayoutPos(Descendent, 2 * ((_DWORD)this[37] & 1) - 3);
  v5 = StrToID(L"PreviewContainer");
  v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 34);
  DirectUI::Element::SetVisible(v6, (_BYTE)this[37] & 1);
  v7 = StrToID(L"ReadingPane");
  v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 38);
  DirectUI::Element::SetLayoutPos(v8, 2 * ((_DWORD)this[41] & 1) - 3);
  v9 = StrToID(L"ReadingPane");
  v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 38);
  DirectUI::Element::SetVisible(v10, (_BYTE)this[41] & 1);
  v11 = *((_DWORD *)this + 63);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings((CDetailsContainer *)this);
  v12 = *((_DWORD *)this + 63);
  if ( v11 != v12 )
  {
    v16[3] = 0;
    v16[7] = 0;
    v16[0] = 16;
    v16[2] = v11;
    v16[1] = 1;
    v16[4] = 16;
    v16[6] = v12;
    v16[5] = 1;
    WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v16, 0);
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 34);
  if ( ((_BYTE)this[37] & 1) == 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 38);
    if ( ((_BYTE)this[41] & 1) == 0 )
      v4 = 0;
  }
  CDetailsContainer::_SetVisibility((CDetailsContainer *)this, v4);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[27],
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppvOut, v13, v14);
}
