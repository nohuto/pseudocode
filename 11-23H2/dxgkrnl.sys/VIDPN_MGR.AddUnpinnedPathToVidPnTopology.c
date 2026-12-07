/*
 * XREFs of ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAA@XZ
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 */

__int64 __fastcall VIDPN_MGR::AddUnpinnedPathToVidPnTopology(
        struct _KTHREAD **this,
        struct DMMVIDPNTOPOLOGY *const a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH *a3,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a4)
{
  __int64 VidPnSourceId; // rbp
  __int64 VidPnTargetId; // r14
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  _QWORD *v12; // rax
  struct DMMVIDPNPRESENTPATH *v13; // rdx
  int v14; // eax
  int v15; // esi
  struct DMMVIDPNPRESENTPATH *v17; // [rsp+60h] [rbp+8h] BYREF
  struct DMMVIDPNPRESENTPATH *v18; // [rsp+68h] [rbp+10h] BYREF

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  VidPnSourceId = a3->VidPnSourceId;
  VidPnTargetId = a3->VidPnTargetId;
  v17 = 0LL;
  v18 = 0LL;
  v9 = DMMVIDPNTOPOLOGY::CreateNewPath(a2, a3, &v18);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v13 = v18;
    *((_WORD *)v18 + 54) = *(_WORD *)&a3[1].CopyProtection.OEMCopyProtection[52];
    auto_ptr<DMMVIDPNPRESENTPATH>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))&v17,
      (__int64 (__fastcall ***)(_QWORD, __int64))v13);
    v14 = VIDPN_MGR::_AddPathToVidPnTopology((VIDPN_MGR *)this, a2, v17, 2LL, 1u);
    v15 = v14;
    LODWORD(v11) = -1071774957;
    if ( v14 == -1071774957
      || (LODWORD(v11) = -1071774920, v14 == -1071774920)
      || (LODWORD(v11) = -1071774975, v14 == -1071774975) )
    {
      WdLogSingleEntry3(7LL, VidPnSourceId, VidPnTargetId, (__int64)a2);
    }
    else if ( v14 >= 0 )
    {
      v17 = 0LL;
      LODWORD(v11) = 0;
    }
    else
    {
      WdLogSingleEntry4(2LL, VidPnSourceId, VidPnTargetId, (__int64)a2, v14);
      LODWORD(v11) = v15;
    }
  }
  else
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
    v12[3] = VidPnSourceId;
    v12[4] = VidPnTargetId;
    v12[5] = v11;
  }
  auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>((__int64 (__fastcall ****)(_QWORD, __int64))&v17);
  return (unsigned int)v11;
}
