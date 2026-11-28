/*
 * XREFs of ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x18001E660
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x18001B7C0 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

void __fastcall CDetailsContainer::SetVisibilitySetting(CDetailsContainer *this, int *a2)
{
  int v2; // edi

  v2 = 0;
  if ( *((_BYTE *)this + 24) )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 40);
    if ( (*((_BYTE *)this + 64) & 1) != 0
      || (CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 72),
          (*((_BYTE *)this + 96) & 1) != 0) )
    {
      v2 = 1;
    }
    *a2 = v2;
  }
}
