/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(
        CQuickSharingTargetList *this,
        struct ICondition *a2,
        __int64 a3)
{
  CQuickSharingTargetList *v5; // rcx
  unsigned int v6; // esi
  unsigned int v7; // edi
  int MruDataList; // ebx
  struct CONDITIONEVALPROPS *v9; // r8
  struct IQueryContinue *v10; // r9
  struct IPropertyStore *v12[2]; // [rsp+30h] [rbp-69h] BYREF
  void *ppv; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v14[88]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+7h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &QuickShareTargetList_QueryTargets_Start,
      a3,
      1u,
      &v16);
  }
  CQuickLinkList::_ClearList(this);
  v16.Ptr = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  v6 = 0;
  v7 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v5, (struct IMruDataList2 **)&v16);
  while ( !MruDataList )
  {
    if ( v7 >= 0x14 )
    {
      break;
    }
    ppv = 0LL;
    v15 = 0LL;
    memset_0(v14, 0, sizeof(v14));
    MruDataList = GetQuickLinkAtIndex((struct IMruDataList2 *)v16.Ptr, v6, (struct QUICK_LINK_INFO_PRIV *)v14);
    if ( !MruDataList )
    {
      v12[0] = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
      v12[0] = 0LL;
      MruDataList = CQuickLinkInfoPriv::_EnsurePropertyStore(&ppv);
      if ( MruDataList >= 0 )
      {
        v12[0] = 0LL;
        MruDataList = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                        ppv,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        v12);
      }
      if ( MruDataList >= 0 )
      {
        if ( (unsigned int)DoesPropertyStoreMatchCondition(v12[0], a2, v9, v10) )
        {
          MruDataList = CQuickLinkList::Add(this, (struct CQuickLinkInfoPriv *)&ppv);
          if ( MruDataList >= 0 )
          {
            ++v7;
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
    }
    ++v6;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &QuickShareTargetList_QueryTargets_Stop,
      (unsigned int)MruDataList);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return (unsigned int)MruDataList;
}
