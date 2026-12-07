/*
 * XREFs of ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddSetPalette@@YAJQEAXPEBU_DXGKARG_SETPALETTE@@@Z
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 *     ?PrepareToRemove@DXGADAPTER@@QEAAXXZ
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?ResumeMemorySegments@ADAPTER_RENDER@@QEAAJXZ
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     ?SuspendMemorySegments@ADAPTER_RENDER@@QEAAJXZ
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DpiPowerArbiterThread
 *     DxgkEscape
 *     DxgkFlushPresentHistory
 * Callees:
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ?VmBusSendFlushAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@I@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::FlushScheduler(__int64 a1, int a2, unsigned int a3, int a4)
{
  __int64 v5; // rbp
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int8 IsDxgmms2; // r15
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v14; // r14d
  __int64 v15; // rdx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // [rsp+80h] [rbp+8h] BYREF

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = a2;
  if ( *(_BYTE *)(v6 + 209) )
  {
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushAdapter((struct DXG_VMBUS_CHANNEL_BASE *)(v6 + 4472), a2, a3);
  }
  IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(a1 + 16));
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(v9, &Dxgk_FlushScheduler, v10);
  }
  WdLogSingleEntry2(4LL, v7, v5);
  v14 = 1;
  if ( (int)v7 > 6 )
  {
    if ( (_DWORD)v7 == 7 )
    {
      goto LABEL_23;
    }
    if ( (_DWORD)v7 == 8 )
    {
      if ( !a4 && !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
      {
        WdLogSingleEntry1(1LL, 2884LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"ExclusiveAccessHeld || IsCoreResourceExclusiveOwner()",
          2884LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !IsDxgmms2 && (*DXGADAPTER::GetAdapterType(*(DXGADAPTER **)(a1 + 16), &v23) & 0x10) != 0 )
      {
        return 0LL;
      }
      v15 = 1LL;
      LOBYTE(v13) = a4 != 0;
      goto LABEL_13;
    }
    if ( (_DWORD)v7 != 9 )
    {
      if ( (_DWORD)v7 == 10 )
      {
LABEL_23:
        if ( !a4 && !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
        {
          WdLogSingleEntry1(1LL, 2879LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"ExclusiveAccessHeld || IsCoreResourceExclusiveOwner()",
            2879LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        LOBYTE(v12) = a4 != 0;
        ADAPTER_RENDER::ResumeScheduler((ADAPTER_RENDER *)a1, v12, (_DWORD)v7 == 10);
        return 0LL;
      }
      goto LABEL_41;
    }
LABEL_15:
    if ( !a4 && !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
    {
      WdLogSingleEntry1(1LL, 2838LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"ExclusiveAccessHeld || IsCoreResourceExclusiveOwner()",
        2838LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( IsDxgmms2 )
    {
      if ( (_DWORD)v5 == -1 )
      {
LABEL_20:
        ADAPTER_RENDER::SuspendScheduler((ADAPTER_RENDER *)a1, a4 != 0, (_DWORD)v7 == 9);
        return 0LL;
      }
    }
    else if ( (*DXGADAPTER::GetAdapterType(*(DXGADAPTER **)(a1 + 16), &v23) & 0x10) != 0 )
    {
      goto LABEL_20;
    }
    LOBYTE(v13) = a4 != 0;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 736) + 8LL) + 776LL))(
      *(_QWORD *)(a1 + 744),
      1LL,
      (unsigned int)v5,
      v13);
    goto LABEL_20;
  }
  if ( (_DWORD)v7 == 6 )
  {
    goto LABEL_15;
  }
  v17 = v7 - 1;
  if ( !v17 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
    {
      WdLogSingleEntry1(1LL, 2820LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        2820LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    LOBYTE(v13) = a4 != 0;
    v15 = 0LL;
LABEL_13:
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 736) + 8LL) + 776LL))(
      *(_QWORD *)(a1 + 744),
      v15,
      (unsigned int)v5,
      v13);
    return 0LL;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    goto LABEL_42;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v14 = 8;
    goto LABEL_42;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v14 = 9;
    goto LABEL_42;
  }
  if ( v20 == 1 )
  {
    v14 = 17;
    goto LABEL_42;
  }
LABEL_41:
  WdLogSingleEntry1(1LL, 2910LL);
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Invalid flush reason!", 2910LL, 0LL, 0LL, 0LL, 0LL);
LABEL_42:
  if ( DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16))
    && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) != 2 )
  {
    WdLogSingleEntry1(1LL, 2926LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->m_ExclusiveAccessReason == DXGADAPTER_EXCLUSIVEACCESS_FLUSHSCHEDULER",
      2926LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 736) + 8LL) + 40LL))(
          *(_QWORD *)(a1 + 744),
          v14);
  v22 = v21;
  if ( v14 >= 8 && v21 < 0 )
  {
    WdLogSingleEntry1(1LL, 2933LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 2933LL, 0LL, 0LL, 0LL, 0LL);
  }
  return v22;
}
