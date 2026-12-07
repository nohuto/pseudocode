/*
 * XREFs of ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?ClearPrimaryVidPnSource@DXGDEVICE@@QEAAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisableOverlays@ADAPTER_RENDER@@AEAAXXZ
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?InvalidatePrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UnpinAllDirectFlipAllocations@DXGDEVICE@@QEAAJIHPEAVCOREDEVICEACCESS@@@Z
 *     ?UnpinPrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?WaitForVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAJI@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledDeviceUsage
 */

void __fastcall ADAPTER_DISPLAY::DisablePrimaryOnDevice(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  unsigned int v4; // r12d
  unsigned __int8 v5; // bl
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // r13
  unsigned __int8 IsLegacyDisplayStateSynchronization; // al
  __int64 v13; // r8
  unsigned int v14; // ebx
  unsigned int i; // ebp
  int v16; // edi
  unsigned int j; // ebp
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rbx
  int v21; // r8d
  struct COREDEVICEACCESS *v22; // r9

  v4 = 0;
  v5 = a4;
  if ( !a2 || *((_DWORD *)a2 + 116) == 2 )
  {
    WdLogSingleEntry1(1LL, 3687LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDevice != NULL) && !pDevice->IsCddDevice()",
      3687LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a3 != -3 && a3 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry1(1LL, 3688LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(VidPnSourceId == D3DDDI_ID_ALL) || (VidPnSourceId < GetNumVidPnSources())",
      3688LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 3689LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceExclusiveOwner()",
      3689LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2)) )
  {
    WdLogSingleEntry1(1LL, 3690LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      3690LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *((_QWORD *)a2 + 2);
  v10 = *(_QWORD *)(v9 + 16);
  if ( *((_QWORD *)a2 + 235) == v10 )
  {
    if ( *(int *)(v10 + 2820) < 2000 )
    {
      ADAPTER_DISPLAY::DisableAllPrimaries((PERESOURCE **)this, (PERESOURCE **)v9);
    }
    else
    {
      v11 = 0;
      IsLegacyDisplayStateSynchronization = DXGADAPTER::IsLegacyDisplayStateSynchronization(*(DXGADAPTER **)(v9 + 16));
      if ( *(_DWORD *)(v13 + 200) == 1 && !v5 )
      {
        if ( IsLegacyDisplayStateSynchronization )
        {
          ADAPTER_RENDER::FlushScheduler(*((_QWORD *)a2 + 2), 8, a3, 0);
        }
        else
        {
          v14 = 0;
          for ( i = 0; v14 < *((_DWORD *)this + 24); ++v14 )
          {
            if ( a3 == -3 || v14 == a3 )
            {
              v16 = 1 << v14;
              if ( ADAPTER_DISPLAY::GetVidPnSourceOwner(this, v14) == a2 )
              {
                v4 |= v16;
              }
              i |= v16;
            }
          }
          ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(*((ADAPTER_RENDER **)a2 + 2), i, 0LL, v4, 0);
          v5 = a4;
        }
      }
      for ( j = 0; j < *((_DWORD *)this + 24); ++j )
      {
        if ( a3 == -3 || j == a3 )
        {
          if ( ADAPTER_DISPLAY::GetVidPnSourceOwner(this, j) == a2 )
          {
            if ( !v11 )
            {
              if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 200LL) == 1 )
              {
                ADAPTER_RENDER::DisableOverlays(*((ADAPTER_RENDER **)a2 + 2));
              }
              DXGADAPTER::IncrementVSyncWaiter(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL), j);
              if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2)
                                                                                             + 736LL)
                                                                                 + 8LL)
                                                                     + 544LL))(
                     *(_QWORD *)(*((_QWORD *)a2 + 2) + 744LL),
                     j) )
              {
                ADAPTER_DISPLAY::WaitForVerticalBlankEvent((DXGADAPTER **)this);
              }
              DXGADAPTER::DecrementVSyncWaiter(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL), j, v18);
              v11 = 1;
            }
            v19 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(this, j, 0LL, 8, v5);
            if ( v19 < 0 )
            {
              v20 = v19;
              WdLogSingleEntry3(2LL, j, *((_QWORD *)this + 2), v19);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to turn Visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
                j,
                *((_QWORD *)this + 2),
                v20,
                0LL,
                0LL);
            }
          }
          if ( *((_DWORD *)a2 + 116) )
          {
            DXGDEVICE::UnpinPrimaryAllocations(a2, j);
            if ( *(int *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 2820LL) < 2200 )
            {
              DXGDEVICE::UnpinAllDirectFlipAllocations(a2, j, v21, v22);
            }
          }
          else
          {
            DXGDEVICE::InvalidatePrimaryAllocations(a2, j);
          }
        }
        v5 = a4;
      }
    }
  }
  else if ( (unsigned int)Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledDeviceUsage() )
  {
    DXGDEVICE::ClearPrimaryVidPnSource((struct _KTHREAD **)a2, a3);
    DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)a2, a3, 0LL, 0, 1u);
  }
}
