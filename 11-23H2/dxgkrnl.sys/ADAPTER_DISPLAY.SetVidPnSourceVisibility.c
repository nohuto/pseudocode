/*
 * XREFs of ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callers:
 *     ?ADAPTER_DISPLAY_SetVidPnSourceVisibility@@YAJPEAVADAPTER_DISPLAY@@IEIE@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVisibilityIfDeferred@BLTQUEUE@@QEAAXXZ
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETVIDPNSOURCEVISIBILITY@@@Z
 *     ?DisableAllPlanesOnVidPnSourcesImmediate@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?IsPointerVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?Resume@CVidSchSuspendResume@@QEAAXXZ
 *     ?SetSuspendSourceMask@CVidSchSuspendResume@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::SetVidPnSourceVisibility(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5)
{
  __int64 v5; // rax
  __int64 v7; // r14
  __int64 v8; // r13
  int v9; // r12d
  char v10; // bl
  char v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  DXGADAPTER *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rsi
  int v22; // r13d
  struct _LUID *v23; // rdx
  DXGADAPTER *v24; // rcx
  __int64 v25; // r11
  __int64 v26; // rcx
  int v28; // eax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-71h]
  unsigned __int64 v32; // [rsp+58h] [rbp-39h] BYREF
  _DXGKARG_SETVIDPNSOURCEVISIBILITY v33; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-29h]
  ADAPTER_RENDER *v35; // [rsp+70h] [rbp-21h] BYREF
  __int64 v36; // [rsp+78h] [rbp-19h]
  struct _DXGKARG_SETPOINTERPOSITION v37; // [rsp+80h] [rbp-11h] BYREF

  v33 = 0LL;
  v5 = *((_QWORD *)this + 16);
  v7 = a2;
  v8 = 4000LL * a2;
  v37 = 0LL;
  LODWORD(v32) = a4;
  v9 = (unsigned __int8)a3;
  v10 = *(_BYTE *)(v5 + v8 + 761);
  if ( a2 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry1(1LL, 1792LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < GetNumVidPnSources()",
      1792LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_BYTE)v9 && !ADAPTER_DISPLAY::IsVidPnSourceActive(this, v7) )
  {
    WdLogSingleEntry1(1LL, 1793LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!Visible || IsVidPnSourceActive(VidPnSourceId)",
      1793LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v37.VidPnSourceId = v7;
  v33.VidPnSourceId = v7;
  v33.Visible = v9;
  v34 = (unsigned __int8)v7 | (v10 != 0 ? 0x80000000 : 0) | ((_BYTE)v9 != 0 ? 0x40000000 : 0);
  v11 = 0;
  v12 = *((_QWORD *)this + 2);
  v37.Flags.Value ^= (v37.Flags.Value ^ v9) & 1;
  if ( a5 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v12) )
    {
      WdLogSingleEntry1(1LL, 1814LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        1814LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_29;
  }
  if ( *(_DWORD *)(v12 + 412) == 32902 && *(int *)(v12 + 2552) < 4864 )
  {
LABEL_29:
    LOBYTE(a3) = 0;
    goto LABEL_9;
  }
  if ( DXGADAPTER::IsLegacyDisplayStateSynchronization((DXGADAPTER *)v12) )
  {
    v11 = a3;
  }
LABEL_9:
  v13 = *((_QWORD *)this + 2);
  LODWORD(v35) = 0;
  v36 = *(_QWORD *)(v13 + 2928);
  if ( v36 && (_BYTE)a3 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v13) )
    {
      WdLogSingleEntry1(1LL, 1842LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        1842LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v14 = *((_QWORD *)this + 2);
    if ( v11 )
    {
      ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(v14 + 2928), 6, v7, 1);
    }
    else
    {
      ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(
        *(ADAPTER_RENDER **)(v14 + 2928),
        0,
        (unsigned int)(1 << v7),
        0,
        1 << v7);
      CVidSchSuspendResume::SetSuspendSourceMask((CVidSchSuspendResume *)&v35, 1 << v7);
    }
  }
  if ( (_BYTE)v9 )
  {
    v28 = ADAPTER_DISPLAY::DdiSetVidPnSourceVisibility(this, &v33, a3);
    v21 = v28;
    if ( v28 >= 0 )
    {
      if ( ADAPTER_DISPLAY::IsPointerVisible(this, v7) )
      {
        v29 = *((_QWORD *)this + 16);
        v37.X = *(_DWORD *)(v29 + v8 + 768);
        v37.Y = *(_DWORD *)(v29 + v8 + 772);
        v30 = ADAPTER_DISPLAY::DdiSetPointerPosition(this, &v37, v19);
        LODWORD(v21) = v30;
        if ( v30 < 0 )
        {
          WdLogSingleEntry1(1LL, 1897LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 1897LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      goto LABEL_22;
    }
    WdLogSingleEntry3(2LL, v7, *((_QWORD *)this + 2), v28);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to enable scanning from primary on source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)",
      v7,
      *((_QWORD *)this + 2),
      v21,
      0LL,
      0LL);
LABEL_38:
    ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)this, v7, 1);
    v22 = v32;
    goto LABEL_23;
  }
  v15 = (DXGADAPTER *)*((_QWORD *)this + 2);
  if ( *((_BYTE *)v15 + 2866) )
  {
    if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(v15) )
    {
      ADAPTER_DISPLAY::DisableMPOPlanes(this, v7, 0);
    }
  }
  else
  {
    ADAPTER_DISPLAY::DisableAllPlanesOnVidPnSourcesImmediate(this, 1 << v7);
  }
  if ( (int)ADAPTER_DISPLAY::DdiSetPointerPosition(this, &v37, v16) < 0 )
  {
    WdLogSingleEntry1(1LL, 1922LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 1922LL, 0LL, 0LL, 0LL, 0LL);
  }
  v18 = ADAPTER_DISPLAY::DdiSetVidPnSourceVisibility(this, &v33, v17);
  v21 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry3(2LL, v7, *((_QWORD *)this + 2), v18);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to disable scanning from primary on source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)",
      v7,
      *((_QWORD *)this + 2),
      v21,
      0LL,
      0LL);
    goto LABEL_38;
  }
LABEL_22:
  LOBYTE(v20) = v9;
  v22 = v32;
  LOBYTE(v19) = v10;
  LODWORD(v31) = v32;
  DisplayScenarioJournalVidPnSourceVisibility(
    *(_QWORD *)(*((_QWORD *)this + 2) + 404LL),
    (unsigned int)v7,
    v19,
    v20,
    v31);
LABEL_23:
  v24 = (DXGADAPTER *)*((_QWORD *)this + 2);
  v32 = 0LL;
  DXGADAPTER::IsAdapterSessionized(v24, v23, 0LL, &v32);
  DxgkLogCodePointPacketForSession(0x44u, v32, v34, v22, v21, v25);
  v26 = *(_QWORD *)(*((_QWORD *)this + 2) + 2928LL);
  if ( v26 && v11 )
  {
    ADAPTER_RENDER::FlushScheduler(v26, 7, v7, 1);
  }
  CVidSchSuspendResume::Resume(&v35);
  return (unsigned int)v21;
}
