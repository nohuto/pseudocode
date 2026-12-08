/*
 * XREFs of ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateVidPnFromLastClientCommittedVidPn@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXPEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@@Z
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_
 * Callees:
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 */

__int64 __fastcall VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(VIDPN_MGR *this, __int64 *a2)
{
  _LIST_ENTRY *ClientCommittedVidPnRef; // rax
  struct VIDPN_MGR *v5; // rcx
  __int64 v6; // rbx
  int VidPnCopyForClient; // eax
  unsigned int v8; // edi
  _LIST_ENTRY *Flink; // rdx
  int ClientVidPn; // eax
  _LIST_ENTRY v12; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  auto_rc<DMMVIDPN>::reset((_LIST_ENTRY *)a2, 0LL);
  ClientCommittedVidPnRef = (_LIST_ENTRY *)VIDPN_MGR::AcquireLastClientCommittedVidPnRef(this);
  v12.Flink = 0LL;
  v6 = (__int64)ClientCommittedVidPnRef;
  v12.Blink = ClientCommittedVidPnRef;
  if ( ClientCommittedVidPnRef )
  {
    VidPnCopyForClient = VIDPN_MGR::CreateVidPnCopyForClient(
                           (__int64)v5,
                           (const struct DMMVIDPN *)ClientCommittedVidPnRef,
                           (__int64 *)&v12);
    v8 = VidPnCopyForClient;
    if ( VidPnCopyForClient < 0 )
    {
      WdLogSingleEntry2(2LL, v6, VidPnCopyForClient);
      goto LABEL_6;
    }
  }
  else
  {
    ClientVidPn = VIDPN_MGR::CreateClientVidPn(v5, (__int64 *)&v12);
    v8 = ClientVidPn;
    if ( ClientVidPn < 0 )
    {
      WdLogSingleEntry1(2LL, ClientVidPn);
      goto LABEL_6;
    }
  }
  Flink = v12.Flink;
  v12.Flink = 0LL;
  auto_rc<DMMVIDPN>::reset((_LIST_ENTRY *)a2, (__int64)Flink);
  v8 = 0;
LABEL_6:
  auto_rc<DMMVIDPN>::reset(&v12, 0LL);
  auto_rc<DMMVIDPN const>::reset((__int64 *)&v12.Blink, 0LL);
  return v8;
}
