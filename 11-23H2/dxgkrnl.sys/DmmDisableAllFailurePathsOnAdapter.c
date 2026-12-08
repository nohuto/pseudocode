/*
 * XREFs of ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DmmDisableAllFailurePathsOnAdapter(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  VIDPN_MGR *v7; // r15
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  VIDPN_MGR **Flink; // rbx
  __int64 *v12; // r13
  int NumPathsFromSource; // eax
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  unsigned int i; // esi
  char v19; // al
  __int64 v21; // [rsp+20h] [rbp-E0h]
  _BYTE v22[8]; // [rsp+50h] [rbp-B0h] BYREF
  _LIST_ENTRY v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[272]; // [rsp+90h] [rbp-70h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( a4 && (*(_DWORD *)(a4 + 464) != 2 || *(_QWORD *)(a4 + 1880) != a1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v7 = *(VIDPN_MGR **)(*(_QWORD *)(a1 + 2920) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v24, (__int64)v7);
  v23.Flink = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v7, (__int64 *)&v23);
  v9 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
  {
    WdLogSingleEntry3(2LL, *(int *)(a1 + 408), *(unsigned int *)(a1 + 404), ClientVidPnFromLastClientCommitedVidPn);
    goto LABEL_34;
  }
  v10 = 0;
  Flink = (VIDPN_MGR **)v23.Flink;
  v12 = (__int64 *)&v23.Flink[6];
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 2920) + 96LL) )
  {
    while ( 1 )
    {
      if ( _bittest(&a2, v10) )
      {
        v23.Blink = 0LL;
        NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(
                               (DMMVIDPNTOPOLOGY *)v12,
                               v10,
                               (unsigned __int64 *)&v23.Blink);
        if ( NumPathsFromSource >= 0 )
        {
          goto LABEL_15;
        }
        if ( NumPathsFromSource != -1071774919 || v23.Blink )
        {
          break;
        }
      }
LABEL_20:
      if ( ++v10 >= *(_DWORD *)(*(_QWORD *)(a1 + 2920) + 96LL) )
      {
        Flink = (VIDPN_MGR **)v23.Flink;
        goto LABEL_22;
      }
    }
    WdLogSingleEntry0(1LL);
LABEL_15:
    if ( v23.Blink )
    {
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v25,
        (unsigned __int64)(v12 + 7) & -(__int64)(v12 != 0LL),
        2u,
        v14,
        v21,
        v12[5]);
      v15 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)v12, v10);
      if ( ((v15 + 0x80000000) & 0x80000000) == 0 && v15 != -1071774919 )
      {
        WdLogSingleEntry0(1LL);
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v25);
    }
    goto LABEL_20;
  }
LABEL_22:
  memset(v26, 0, 0x104uLL);
  v22[0] = 0;
  v16 = VIDPN_MGR::SetTimingsFromVidPn(
          v7,
          0,
          1,
          Flink,
          (struct D3DKMT_VIDPN_SOURCE_MASKS *)v26,
          v22,
          0,
          (struct DXGDEVICE *)a4,
          0LL);
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)Flink, v16);
    v17 = *(_QWORD *)(a1 + 2920);
    for ( i = 0; i < *(_DWORD *)(v17 + 96); ++i )
    {
      if ( _bittest(&a2, i) )
      {
        ADAPTER_DISPLAY::SetVidPnSourceActive((PERESOURCE **)v17, i, 0, 0LL, 0, 0);
      }
      v17 = *(_QWORD *)(a1 + 2920);
    }
  }
  v19 = v22[0];
  if ( (v22[0] & 1) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v19 = v22[0];
  }
  if ( (v19 & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)VIDPN_MGR::CacheLastClientCommittedVidPnRef(v7, (struct DMMVIDPN *const)Flink) < 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  v9 = 0;
LABEL_34:
  auto_rc<DMMVIDPN>::reset(&v23, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
  return v9;
}
