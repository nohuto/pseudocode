/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x18002B290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180022EA0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x1800230CC (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x18049DDAC (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x18049DE18 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // esi
  char *v6; // rdi
  char *v7; // rcx
  __int64 v8; // rdx
  CDetailsContainer *v9; // rbx

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    v6 = (char *)this + 48;
    if ( (*((_DWORD *)this + 18) & 0x20000) != 0 || StrCmpICW(a2, *(LPCWSTR *)v6) )
    {
      if ( (*((_DWORD *)this + 26) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
        return v2;
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 80);
      v7 = v6;
      if ( (*((_BYTE *)this + 104) & 1) != 0 )
      {
        v8 = 0LL;
        goto LABEL_15;
      }
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v6);
      if ( (v6[24] & 1) == 0 )
      {
        if ( (*((_DWORD *)v6 + 6) & 0x30000) == 0 )
          goto LABEL_16;
        v7 = v6;
        v8 = *((_DWORD *)v6 + 5) & 1;
        goto LABEL_15;
      }
LABEL_21:
      v9 = (CDetailsContainer *)((char *)this - 224);
      return (unsigned int)CDetailsContainer::_SaveToStream(v9);
    }
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v6);
    v7 = (char *)this + 80;
    if ( (v6[24] & 1) != 0 )
    {
      v8 = 0LL;
    }
    else
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v7);
      if ( (*((_BYTE *)this + 104) & 1) != 0 )
        goto LABEL_21;
      if ( (*((_DWORD *)this + 26) & 0x30000) == 0 )
      {
LABEL_16:
        v9 = (CDetailsContainer *)((char *)this - 224);
        CDetailsContainer::_Update((IUnknown **)v9);
        return (unsigned int)CDetailsContainer::_SaveToStream(v9);
      }
      v7 = (char *)this + 80;
      v8 = *((_DWORD *)this + 25) & 1;
    }
LABEL_15:
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v7, v8);
    goto LABEL_16;
  }
  return v2;
}
