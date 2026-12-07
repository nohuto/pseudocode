/*
 * XREFs of ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?DmmUpdateGammaRampOnVidPnTarget@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?FindFirstAvailableTarget@DMMVIDPNTOPOLOGY@@QEBAJIW4_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE@@PEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetPathSourceFromTarget@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEAI@Z
 *     ?GetPathSourceFromTarget@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEAI@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?SerializeFunctionalPathDrivingTarget@DMMVIDPN@@QEBAJIQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(DMMVIDPNTOPOLOGY *this, unsigned int a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // r8
  _QWORD *v9; // rax
  __int64 v10; // rax

  v3 = a2;
  v4 = (_QWORD *)((char *)this + 24);
  v5 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
  {
    goto LABEL_3;
  }
  v6 = v5 - 1;
  v7 = v5 - 1;
  if ( v5 == (_QWORD *)8 )
  {
    goto LABEL_3;
  }
  do
  {
    if ( *(_DWORD *)(v7[12] + 24LL) == (_DWORD)v3 )
    {
      return *(unsigned int *)(v7[11] + 24LL);
    }
    v9 = (_QWORD *)v7[1];
    v7 = v9 - 1;
    if ( v9 == v4 )
    {
      v7 = 0LL;
    }
  }
  while ( v7 );
  if ( !v6 )
  {
LABEL_3:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v4) + 24) = this;
  }
  else
  {
    v10 = WdLogNewEntry5_WdTrace(v4);
    *(_QWORD *)(v10 + 24) = v3;
    *(_QWORD *)(v10 + 32) = this;
  }
  return 0xFFFFFFFFLL;
}
