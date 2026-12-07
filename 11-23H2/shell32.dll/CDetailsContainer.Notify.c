/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdx
  char *v6; // rcx
  BOOL v7; // edx

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    if ( !*((_BYTE *)this + 120) )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 48);
      if ( (*((_BYTE *)this + 72) & 1) != 0 )
      {
        if ( *(_DWORD *)Global_WindowsStorage_esServerMode() == 6
          || (int)CDetailsContainer::InitDetailsPaneHWNDHost((DetailsPaneHwndHost **)this - 28) < 0 )
        {
          CDetailsContainer::FallBackToDUIDetailsPane((CDetailsContainer *)((char *)this - 224), v5);
        }
        *((_BYTE *)this + 120) = 1;
      }
    }
    if ( (*((_DWORD *)this + 18) & 0x20000) == 0 && !StrCmpICW(a2, *((LPCWSTR *)this + 6)) )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 48);
      v6 = (char *)this + 80;
      if ( (*((_BYTE *)this + 72) & 1) != 0 )
      {
        v7 = 0;
LABEL_22:
        CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((__int64)v6, v7);
        goto LABEL_23;
      }
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v6);
      if ( (*((_BYTE *)this + 104) & 1) == 0 )
      {
        if ( (*((_DWORD *)this + 26) & 0x30000) != 0 )
        {
          v6 = (char *)this + 80;
          v7 = *((_DWORD *)this + 25) & 1;
          goto LABEL_22;
        }
LABEL_23:
        CDetailsContainer::_Update((CDetailsContainer *)((char *)this - 224));
        return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
    }
    if ( (*((_DWORD *)this + 26) & 0x20000) == 0 && !StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 80);
      v6 = (char *)this + 48;
      if ( (*((_BYTE *)this + 104) & 1) != 0 )
      {
        v7 = 0;
        goto LABEL_22;
      }
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)v6);
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
      {
        if ( (*((_DWORD *)this + 18) & 0x30000) != 0 )
        {
          v6 = (char *)this + 48;
          v7 = *((_DWORD *)this + 17) & 1;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
    }
  }
  return v2;
}
