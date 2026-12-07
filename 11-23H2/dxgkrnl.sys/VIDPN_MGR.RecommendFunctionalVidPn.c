/*
 * XREFs of ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DdiRecommendFunctionalVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_RECOMMENDFUNCTIONALVIDPN@@@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?Enqueue@?$Queue@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?GetNumTargetsWithMonitorObjects@VIDPN_MGR@@QEBA_KXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall VIDPN_MGR::RecommendFunctionalVidPn(
        ADAPTER_DISPLAY **this,
        DXGK_RECOMMENDFUNCTIONALVIDPN_REASON a2,
        void *const a3,
        UINT a4,
        struct DMMVIDPN **const a5)
{
  int v5; // ebx
  int ClientVidPn; // eax
  __int64 v11; // rcx
  unsigned int v12; // edi
  DMMVIDPN *v13; // rsi
  DXGADAPTER *v14; // r15
  __int64 NumTargetsWithMonitorObjects; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // r14d
  DMMVIDPN *v21; // rax
  DMMVIDPN *v22; // rax
  __int64 v23; // rdi
  __int64 v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+48h] [rbp-31h] BYREF
  DMMVIDPN *v26; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-21h] BYREF
  _DXGKARG_RECOMMENDFUNCTIONALVIDPN v28; // [rsp+70h] [rbp-9h] BYREF

  v5 = 0;
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a5 = 0LL;
  v26 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn((struct VIDPN_MGR *)this, (__int64 *)&v26);
  v12 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = ClientVidPn;
    goto LABEL_17;
  }
  v13 = v26;
  *(_QWORD *)&v28.NumberOfVidPnTargets = 0LL;
  *((_DWORD *)&v28.RequestReason + 1) = 0;
  *(&v28.PrivateDriverDataSize + 1) = 0;
  v28.pVidPnTargetPrioritizationVector = 0LL;
  if ( v26 == (DMMVIDPN *)-88LL )
  {
    v28.hRecommendedFunctionalVidPn = 0LL;
  }
  else
  {
    v28.hRecommendedFunctionalVidPn = (D3DKMDT_HVIDPN)v26;
  }
  v28.RequestReason = a2;
  v28.pPrivateDriverData = a3;
  v28.PrivateDriverDataSize = a4;
  if ( !this[1] )
  {
    WdLogSingleEntry0(1LL);
  }
  v14 = (DXGADAPTER *)*((_QWORD *)this[1] + 2);
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(v14) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)v13 + 172)) - 1) & *((_WORD *)v13 + 87)) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  NumTargetsWithMonitorObjects = VIDPN_MGR::GetNumTargetsWithMonitorObjects((VIDPN_MGR *)this);
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v27,
    ((unsigned __int64)v13 + 152) & -(__int64)((DMMVIDPN *)((char *)v13 + 96) != 0LL),
    1u,
    v16,
    v24,
    NumTargetsWithMonitorObjects);
  if ( !this[1] )
  {
    WdLogSingleEntry0(1LL);
  }
  v18 = ADAPTER_DISPLAY::DdiRecommendFunctionalVidPn(this[1], &v28, v17);
  v19 = v18;
  v12 = -1071774941;
  if ( v18 != -1071774941 )
  {
    if ( v18 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v14, v18);
      v12 = v19;
      goto LABEL_16;
    }
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v27);
    if ( !DMMVIDPN::IsFunctional(v13) )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( !DMMVIDPN::IsFunctional(v13) )
    {
      WdLogSingleEntry2(2LL, (__int64)v14, -1071774941LL);
      DxgCreateLiveDumpWithWdLogs2(0x193u, 2060LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_17;
    }
    v25 = 0LL;
    v21 = (DMMVIDPN *)operator new[](0x140uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v21 )
    {
      v22 = DMMVIDPN::DMMVIDPN(v21, v13);
    }
    else
    {
      v22 = 0LL;
    }
    auto_rc<DMMVIDPN>::reset(&v25, (__int64)v22);
    v23 = v25;
    if ( v25 )
    {
      if ( (**(unsigned __int8 (__fastcall ***)(__int64))(v25 + 72))(v25 + 72) )
      {
        DmmLogDriverRecommendVidPnPacket((DMMVIDPN *)((char *)v13 + 96), a2);
        v25 = 0LL;
        Queue<DMMVIDPN>::Enqueue(this + 32, v23);
        auto_rc<DMMVIDPN>::reset(&v25, 0LL);
        v26 = 0LL;
        *a5 = v13;
        goto LABEL_35;
      }
      WdLogSingleEntry3(7LL, v23, (__int64)v13, *(int *)(v23 + 80));
      v5 = *(_DWORD *)(v23 + 80);
    }
    else
    {
      WdLogSingleEntry1(6LL, (__int64)v13);
      v5 = -1073741801;
    }
    auto_rc<DMMVIDPN>::reset(&v25, 0LL);
LABEL_35:
    v12 = v5;
    goto LABEL_17;
  }
  WdLogSingleEntry1(7LL, (__int64)v14);
LABEL_16:
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v27);
LABEL_17:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v26, 0LL);
  return v12;
}
