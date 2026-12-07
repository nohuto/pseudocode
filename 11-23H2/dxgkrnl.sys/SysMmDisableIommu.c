/*
 * XREFs of ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callers:
 *     ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 *     SysMmTestDisableIommu
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$03@@YAXPEAU?$SYSMM_PUSHLOCK@$03@@@Z
 *     ??$SmmReleasePushLockExclusive@$03@@YAXPEAU?$SYSMM_PUSHLOCK@$03@@@Z
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmTelemetryDisableIommu@@YAXPEBUSYSMM_ADAPTER@@II@Z
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall SysMmDisableIommu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-38h]

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    WdLogSingleEntry1(3LL, 2868LL);
    return 3221225485LL;
  }
  else if ( SmmUseIommuV2Interface() || SmmUseIommuV3Interface() )
  {
    v6 = 0;
    SmmAcquirePushLockExclusive<4>((unsigned __int64 *)(v5 + 64));
    v8 = *(unsigned int *)(a1 + 96);
    if ( ((unsigned int)v8 & (unsigned int)v3) == 0 )
    {
      WdLogSingleEntry5(0LL, 484LL, 3LL, a1, v8, v3);
    }
    v9 = WdLogNewEntry5_WdTrace(v7);
    *(_QWORD *)(v9 + 24) = a1;
    *(_QWORD *)(v9 + 32) = v3;
    if ( *(_DWORD *)(a1 + 96) != (_DWORD)v3
      || (v6 = SmmIommuSwitchToPassthrough((struct _IOMMU_DMA_DOMAIN **)a1), v6 >= 0) )
    {
      SmmTelemetryDisableIommu((const struct SYSMM_ADAPTER *)a1);
      if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
      {
        LODWORD(v11) = v3;
        McTemplateK0pt_EtwWriteTransfer(SysMmControlGuid_Context, (const EVENT_DESCRIPTOR *)"\n", v10, a1, v11);
      }
      *(_DWORD *)(a1 + 96) &= ~(_DWORD)v3;
    }
    SmmReleasePushLockExclusive<4>((unsigned __int64 *)(a1 + 64));
    return (unsigned int)v6;
  }
  else
  {
    WdLogSingleEntry1(1LL, 2874LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Can only disable IOMMU from v2 or v3 interface",
      2874LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
}
