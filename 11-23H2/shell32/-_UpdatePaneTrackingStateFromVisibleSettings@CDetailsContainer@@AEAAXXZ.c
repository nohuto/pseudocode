/*
 * XREFs of ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18001B558
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18001B5B0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180020180 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x18001B7C0 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

void __fastcall CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(CDetailsContainer *this)
{
  char *v1; // rbx

  v1 = (char *)this + 272;
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 272);
  if ( (v1[24] & 1) != 0 )
  {
    *((_DWORD *)this + 63) = 1;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 304);
    if ( (*((_BYTE *)this + 328) & 1) != 0 )
      *((_DWORD *)this + 63) = 2;
    else
      *((_DWORD *)this + 63) = 0;
  }
}
