/*
 * XREFs of ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ
 * Callers:
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 *     ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(
        __int64 a1)
{
  HRESULT v2; // eax
  int v3; // edx
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x20000) == 0 )
  {
    v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, &value);
    v3 = 0;
    if ( v2 >= 0 )
    {
      LOBYTE(v3) = value;
      if ( v3 != (*(_DWORD *)(a1 + 24) & 1) )
      {
        *(_DWORD *)(a1 + 24) = 2 - value;
      }
    }
  }
}
