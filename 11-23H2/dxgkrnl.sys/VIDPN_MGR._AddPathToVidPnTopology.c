/*
 * XREFs of ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 * Callers:
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 */

__int64 __fastcall VIDPN_MGR::_AddPathToVidPnTopology(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        struct DMMVIDPNPRESENTPATH *const a3,
        __int64 a4,
        unsigned __int8 a5)
{
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v5; // r14d
  __int64 v8; // rsi
  __int64 v9; // rbp
  unsigned __int64 v10; // r15
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 Container; // rax
  __int64 v15; // r9
  __int64 v16; // r13
  __int64 v17; // r12
  int v18; // eax
  _QWORD *v20; // rax
  __int64 v21; // r9
  __int64 v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+20h] [rbp-78h]
  _BYTE v24[88]; // [rsp+40h] [rbp-58h] BYREF
  DXGK_ENUM_PIVOT v26; // [rsp+A8h] [rbp+10h] BYREF
  struct DMMVIDPNPRESENTPATH *v27; // [rsp+B0h] [rbp+18h] BYREF

  v5 = (int)a4;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = *(unsigned int *)(*((_QWORD *)a3 + 11) + 24LL);
  v9 = *(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL);
  if ( ((unsigned __int16)((2 << *((_BYTE *)a2 + 76)) - 1) & *((_WORD *)a2 + 39)) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  v10 = ((unsigned __int64)a2 + 56) & -(__int64)(a2 != 0LL);
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v24, v10, 1u, a4, v22, 1LL);
  v11 = DMMVIDPNTOPOLOGY::AddPath((DMMVIDPNTOPOLOGY **)a2, a3, v5);
  v13 = v11;
  if ( v11 < 0 )
  {
    v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
    v20[3] = v8;
    v20[4] = v9;
    v20[5] = a2;
    v20[6] = v13;
  }
  else
  {
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v24);
    Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
    LOBYTE(v15) = a5;
    v16 = Container;
    v26.VidPnSourceId = -1;
    v26.VidPnTargetId = -1;
    v17 = Container + 88;
    v18 = VIDPN_MGR::FormalizeVidPnChange((__int64)this, v16 & -(__int64)(v16 != -88), 1, v15, &v26);
    LODWORD(v13) = v18;
    if ( v18 >= 0 )
    {
      return 0LL;
    }
    if ( v18 == -1071774975 )
    {
      WdLogSingleEntry2(7LL, v8, v9);
    }
    else
    {
      WdLogSingleEntry4(2LL, v8, v9, v16 & -(__int64)(v17 != 0), v18);
    }
    if ( ((unsigned __int16)((2 << *((_BYTE *)a2 + 76)) - 1) & *((_WORD *)a2 + 39)) != 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v24, v10, 2u, v21, v23, 1LL);
    v27 = 0LL;
    if ( (int)DMMVIDPNTOPOLOGY::RemovePath(a2, v8, v9, &v27) < 0 || v27 != a3 )
    {
      WdLogSingleEntry0(1LL);
    }
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v24);
  return (unsigned int)v13;
}
