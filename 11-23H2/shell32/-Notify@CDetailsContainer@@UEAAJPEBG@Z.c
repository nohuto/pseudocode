/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x180059590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18001B5B0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x18001B7C0 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1805303F8 (-FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x180530480 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1805306C0 (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x18053072C (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // esi
  char *v5; // rcx
  __int64 v6; // rdx

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    if ( !*((_BYTE *)this + 120) )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 48);
      if ( (*((_BYTE *)this + 72) & 1) != 0 )
      {
        if ( *(_DWORD *)Global_WindowsStorage_esServerMode() == 6
          || (int)CDetailsContainer::InitDetailsPaneHWNDHost((CDetailsContainer *)((char *)this - 224)) < 0 )
        {
          CDetailsContainer::FallBackToDUIDetailsPane((CDetailsContainer *)((char *)this - 224));
        }
        *((_BYTE *)this + 120) = 1;
      }
    }
    if ( (*((_DWORD *)this + 18) & 0x20000) == 0 && !StrCmpICW(a2, *((LPCWSTR *)this + 6)) )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 48);
      v5 = (char *)this + 80;
      if ( (*((_BYTE *)this + 72) & 1) != 0 )
      {
        v6 = 0LL;
LABEL_22:
        CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v5, v6);
        goto LABEL_23;
      }
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v5);
      if ( (*((_BYTE *)this + 104) & 1) == 0 )
      {
        if ( (*((_DWORD *)this + 26) & 0x30000) != 0 )
        {
          v5 = (char *)this + 80;
          v6 = *((_DWORD *)this + 25) & 1;
          goto LABEL_22;
        }
LABEL_23:
        CDetailsContainer::_Update((IUnknown **)this - 28);
        return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
    }
    if ( (*((_DWORD *)this + 26) & 0x20000) == 0 && !StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 80);
      v5 = (char *)this + 48;
      if ( (*((_BYTE *)this + 104) & 1) != 0 )
      {
        v6 = 0LL;
        goto LABEL_22;
      }
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v5);
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
      {
        if ( (*((_DWORD *)this + 18) & 0x30000) != 0 )
        {
          v5 = (char *)this + 48;
          v6 = *((_DWORD *)this + 17) & 1;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
    }
  }
  return v2;
}
