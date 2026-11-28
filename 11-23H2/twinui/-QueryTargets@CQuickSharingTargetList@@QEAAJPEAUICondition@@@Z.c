/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x180379EB8
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180376130 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18031F9C4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180379158 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1803791B8 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1803799AC (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18037AB78 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18037ABCC (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18040886C (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(
        CQuickSharingTargetList *this,
        struct ICondition *a2,
        __int64 a3)
{
  CQuickSharingTargetList *v5; // rcx
  int v6; // esi
  unsigned int v7; // edi
  int MruDataList; // ebx
  struct CONDITIONEVALPROPS *v9; // r8
  struct IQueryContinue *v10; // r9
  struct IPropertyStore *v12[2]; // [rsp+30h] [rbp-69h] BYREF
  void *ppv; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v14[88]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+7h]
  struct IMruDataList2 *v16[2]; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &QuickShareTargetList_QueryTargets_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  CQuickLinkList::_ClearList(this);
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
  v6 = 0;
  v7 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v5, v16);
  while ( !MruDataList )
  {
    if ( v7 >= 0x14 )
      break;
    ppv = 0LL;
    v15 = 0LL;
    memset_0(v14, 0, sizeof(v14));
    MruDataList = GetQuickLinkAtIndex(v16[0], v6, (struct QUICK_LINK_INFO_PRIV *)v14);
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
            ++v7;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
    }
    ++v6;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&QuickShareTargetList_QueryTargets_Stop,
      (unsigned int)MruDataList);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
  return (unsigned int)MruDataList;
}
