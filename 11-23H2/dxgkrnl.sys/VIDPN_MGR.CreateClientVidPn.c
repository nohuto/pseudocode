/*
 * XREFs of ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPn@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXPEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Add@?$Set@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall VIDPN_MGR::CreateClientVidPn(struct VIDPN_MGR *a1, __int64 *a2)
{
  unsigned int v2; // edi
  DMMVIDPN *v5; // rax
  DMMVIDPN *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  auto_rc<DMMVIDPN>::reset(a2, 0LL);
  v10 = 0LL;
  v5 = (DMMVIDPN *)operator new[](0x140uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v5 )
  {
    v6 = DMMVIDPN::DMMVIDPN(v5, a1);
  }
  else
  {
    v6 = 0LL;
  }
  auto_rc<DMMVIDPN>::reset(&v10, (__int64)v6);
  v7 = v10;
  if ( v10 )
  {
    if ( (**(unsigned __int8 (__fastcall ***)(__int64))(v10 + 72))(v10 + 72) )
    {
      if ( *((struct _KTHREAD **)a1 + 8) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
      }
      v8 = v10;
      if ( Set<DMMVIDPN>::Add((__int64)a1 + 136, v10) != 1 )
      {
        WdLogSingleEntry0(1LL);
      }
      v10 = 0LL;
      auto_rc<DMMVIDPN>::reset(a2, v8);
    }
    else
    {
      WdLogSingleEntry2(7LL, v7, *(int *)(v7 + 80));
      v2 = *(_DWORD *)(v7 + 80);
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    v2 = -1073741801;
  }
  auto_rc<DMMVIDPN>::reset(&v10, 0LL);
  return v2;
}
