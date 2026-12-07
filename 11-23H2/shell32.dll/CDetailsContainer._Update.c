/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDetailsContainer::_Update(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rbx
  BOOL v4; // edi
  unsigned __int16 v5; // ax
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // ebx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-40h]
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v17[8]; // [rsp+38h] [rbp-28h] BYREF

  v2 = StrToID((__int64)L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 272);
  v4 = 1;
  DirectUI::Element::SetLayoutPos(Descendent, 2 * (*((_DWORD *)this + 74) & 1u) - 3);
  v5 = StrToID((__int64)L"PreviewContainer");
  v6 = DirectUI::Element::FindDescendent((__int64)this, v5);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 272);
  LOBYTE(v7) = *((_BYTE *)this + 296) & 1;
  DirectUI::Element::SetVisible(v6, v7);
  v8 = StrToID((__int64)L"ReadingPane");
  v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 304);
  DirectUI::Element::SetLayoutPos(v9, 2 * (*((_DWORD *)this + 82) & 1u) - 3);
  v10 = StrToID((__int64)L"ReadingPane");
  v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 304);
  LOBYTE(v12) = *((_BYTE *)this + 328) & 1;
  DirectUI::Element::SetVisible(v11, v12);
  v13 = *((_DWORD *)this + 63);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(this);
  v14 = *((_DWORD *)this + 63);
  if ( v13 != v14 )
  {
    v17[3] = 0;
    v17[7] = 0;
    v17[0] = 16;
    v17[2] = v13;
    v17[1] = 1;
    v17[4] = 16;
    v17[6] = v14;
    v17[5] = 1;
    LODWORD(v15) = 0;
    WinSqmAddToStreamEx(0LL, 7974LL, 2LL, (__int64)v17, v15);
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 272);
  if ( (*((_BYTE *)this + 296) & 1) == 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 304);
    if ( (*((_BYTE *)this + 328) & 1) == 0 )
    {
      v4 = 0;
    }
  }
  CDetailsContainer::_SetVisibility((IPropertyBag **)this, v4);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
}
