/*
 * XREFs of ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callers:
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 *     DxgpEnableIommuFromReference
 *     SysMmTestEnableIommu
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$03@@YAXPEAU?$SYSMM_PUSHLOCK@$03@@@Z
 *     ??$SmmReleasePushLockExclusive@$03@@YAXPEAU?$SYSMM_PUSHLOCK@$03@@@Z
 *     ?SmmTelemetryEnableIommu@@YAXPEBUSYSMM_ADAPTER@@II@Z
 *     McTemplateK0pt_EtwWriteTransfer
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 */

__int64 __fastcall SysMmEnableIommu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    WdLogSingleEntry1(3LL, 2778LL);
    return 3221225485LL;
  }
  v5 = 0;
  SmmAcquirePushLockExclusive<4>((unsigned __int64 *)(a1 + 64));
  v7 = *(unsigned int *)(a1 + 96);
  if ( ((unsigned int)v7 & (unsigned int)v3) != 0 )
  {
    WdLogSingleEntry5(0LL, 484LL, 2LL, a1, v7, v3);
  }
  v8 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v8 + 24) = a1;
  *(_QWORD *)(v8 + 32) = v3;
  if ( *(_DWORD *)(a1 + 96) )
  {
LABEL_11:
    SmmTelemetryEnableIommu((const struct SYSMM_ADAPTER *)a1);
    if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
    {
      LODWORD(v11) = v3;
      McTemplateK0pt_EtwWriteTransfer(SysMmControlGuid_Context, &EnableIommu, v10, a1, v11);
    }
    *(_DWORD *)(a1 + 96) |= v3;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) != 0 )
  {
    if ( (_DWORD)v3 == 128 )
    {
      v9 = SmmIommuSwitchToGpuVaIoMmu(a1);
    }
    else
    {
      v9 = SmmIommuSwitchToTranslation(a1);
    }
    v5 = v9;
    if ( v9 < 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_11;
  }
  WdLogSingleEntry1(3LL, a1);
  v5 = -1073741637;
LABEL_14:
  SmmReleasePushLockExclusive<4>((unsigned __int64 *)(a1 + 64));
  return v5;
}
