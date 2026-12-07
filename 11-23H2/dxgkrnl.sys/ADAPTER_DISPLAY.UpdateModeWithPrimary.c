/*
 * XREFs of ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 * Callers:
 *     ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$CTemporaryAlloc@U_DXGKARG_SETVIDPNSOURCEADDRESS@@$0EA@@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?DisableOverlays@ADAPTER_RENDER@@AEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::UpdateModeWithPrimary(
        PERESOURCE **this,
        DXGADAPTER **a2,
        unsigned int a3,
        struct DXGADAPTERALLOCATION *a4)
{
  DXGADAPTER **v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v8; // r12
  __int64 *v9; // r13
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // rdx
  char *v15; // rbx
  DXGADAPTER *v16; // rax
  const wchar_t *v17; // r9
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r15d
  struct DXGADAPTERALLOCATION *v22; // r10
  unsigned int *v23; // r12
  int v24; // eax
  int v25; // eax
  void *v26; // [rsp+90h] [rbp+8h] BYREF
  struct DXGADAPTERALLOCATION *v27; // [rsp+A8h] [rbp+20h]

  v27 = a4;
  v4 = (DXGADAPTER **)(this + 2);
  v5 = a3;
  v6 = (__int64)this;
  LODWORD(v8) = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry1(1LL, 2812LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"this->IsCoreResourceExclusiveOwner()",
      2812LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)v5 >= *(_DWORD *)(v6 + 96) )
  {
    WdLogSingleEntry1(1LL, 2813LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      2813LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *v4 != a2[235] )
  {
    WdLogSingleEntry1(1LL, 2814LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"this->GetAdapter() == pDevice->GetDisplayAdapter(VidPnSourceId)",
      2814LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = (__int64 *)*((_QWORD *)a2[2] + 2);
  v10 = v9[366];
  if ( !v10 || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(v10 + 16)) )
  {
    WdLogSingleEntry1(1LL, 2820LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && pRenderAdapter->IsRenderAdapter() && pRenderCore->IsCoreResourceExclusiveOwner()",
      2820LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)*v4 + 366) )
  {
    if ( *v4 != (DXGADAPTER *)v9 )
    {
      WdLogSingleEntry1(1LL, 2827LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"this->GetAdapter() == pRenderAdapter",
        2827LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ADAPTER_RENDER::DisableOverlays((ADAPTER_RENDER *)v9[366]);
  }
  ADAPTER_RENDER::FlushScheduler(v10, 8, v5, 0);
  if ( !DXGADAPTER::IsVSyncAvailable(*v4, v5) )
  {
    return 0LL;
  }
  if ( DXGADAPTER::UsingSetTimingsFromVidPn(*v4) )
  {
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v10 + 736) + 8LL) + 888LL))(
        *(_QWORD *)(v10 + 744),
        (unsigned int)v5);
    }
    else
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v11 + 2920) + 448LL);
      if ( v14 )
      {
        _InterlockedExchange((volatile __int32 *)(2920 * v5 + *(_QWORD *)(v14 + 8) + 960), 1);
      }
    }
LABEL_17:
    ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)v6, v5);
    return (unsigned int)v8;
  }
  if ( !v12 )
  {
    goto LABEL_31;
  }
  CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>::CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>(&v26);
  v15 = (char *)v26;
  if ( v26 )
  {
    v22 = v27;
    if ( !v27 )
    {
      WdLogSingleEntry1(1LL, 2881LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPrimaryAllocation != NULL", 2881LL, 0LL, 0LL, 0LL, 0LL);
      v22 = v27;
    }
    v23 = (unsigned int *)(v15 + 8);
    *(_DWORD *)v15 = v5;
    *((_QWORD *)v15 + 2) = *((_QWORD *)v22 + 2);
    (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v10 + 760) + 8LL) + 208LL))(
      *(_QWORD *)(v9[366] + 768),
      *((_QWORD *)v22 + 1),
      v15 + 4,
      v15 + 8,
      0LL);
    *((_DWORD *)v15 + 138) |= 1u;
    v24 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*(_QWORD *)(v10 + 736) + 8LL) + 816LL))(
            *(_QWORD *)(v10 + 744),
            v15);
    v21 = v24;
    if ( v24 < 0 )
    {
      v18 = v5;
      v6 = v24;
      WdLogSingleEntry4(2LL, v24, (__int64)*v4, v5, *v23);
      v16 = *v4;
      v17 = L"Status=0x%I64x Adapter 0x%I64x: DdiSetVidPnSourceAddress failed 0x%I64x 0x%I64x";
      v20 = *v23;
      v19 = 0x40000LL;
      goto LABEL_29;
    }
    operator delete(v15);
LABEL_31:
    LOBYTE(v12) = 1;
    v25 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)v6, v5, v12, 32, 0);
    v8 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry3(2LL, v25, (__int64)*v4, v5);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Status=0x%I64x Adapter 0x%I64x: SetVidPnSourceVisibility TRUE failed 0x%I64x",
        v8,
        (__int64)*v4,
        v5,
        0LL,
        0LL);
    }
    goto LABEL_17;
  }
  WdLogSingleEntry1(6LL, v6);
  v16 = 0LL;
  v17 = L"Adapter 0x%I64x: Out of memory allocating DXGKARG_SETVIDPNSOURCEADDRESS";
  v18 = 0LL;
  v19 = 262145LL;
  v20 = 0LL;
  v21 = -1073741801;
LABEL_29:
  DxgkLogInternalTriageEvent(0LL, v19, 0xFFFFFFFFLL, v17, v6, (__int64)v16, v18, v20, 0LL);
  operator delete(v15);
  return v21;
}
