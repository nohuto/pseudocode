/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 *     ?ReadDetailsContainerSizerValuesFromStream@@YAJPEAUIStream@@PEAK1@Z
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDetailsContainer::LayoutInitialized(IUnknown **this)
{
  unsigned __int16 v2; // bx
  unsigned __int16 v3; // r14
  CDetailsContainer *v4; // rbp
  char *v5; // rbx
  char *v6; // rsi
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-34h] BYREF
  struct IStream *v10; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v8 = 0;
  v3 = 0;
  v9 = 0;
  v10 = 0LL;
  v4 = (CDetailsContainer *)(this - 28);
  if ( (int)CElementWithSite::GetPersistStream(this - 28, 2u, 0, &v10) >= 0 )
  {
    ReadDetailsContainerSizerValuesFromStream(v10, &v8, &v9);
    v2 = v8;
    v3 = v9;
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
    (__int64)(this + 6),
    *(this - 1),
    this[5],
    v2);
  if ( ((_BYTE)this[9] & 1) != 0 && ((_DWORD)this[9] & 0x20000) != 0 )
  {
    v5 = (char *)(this + 10);
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((__int64)(this + 10), 0);
    *((_DWORD *)this + 25) = 131074;
    *((_DWORD *)this + 26) = 131074;
    v6 = (char *)(this + 10);
  }
  else
  {
    v5 = (char *)(this + 10);
    v6 = (char *)(this + 10);
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
      (__int64)(this + 10),
      *(this - 1),
      this[5],
      v3);
  }
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(v4);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)(this + 6));
  if ( ((_BYTE)this[9] & 1) != 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v5);
    if ( (v5[24] & 1) != 0 )
    {
      CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((__int64)v6, 0);
    }
  }
  CDetailsContainer::_Update(v4);
  *((_BYTE *)this + 32) = 1;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return 0LL;
}
