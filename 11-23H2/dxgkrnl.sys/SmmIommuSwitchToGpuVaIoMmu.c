/*
 * XREFs of SmmIommuSwitchToGpuVaIoMmu
 * Callers:
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     SmmAssignDomain
 *     SmmIommuCreatePasidDomain
 *     SmmIommuDeleteDomain
 *     SmmMapExistingMemoryToDomain
 *     SmmSwapDomains
 */

__int64 __fastcall SmmIommuSwitchToGpuVaIoMmu(__int64 a1)
{
  struct _IOMMU_DMA_DOMAIN *v1; // r12
  char v3; // r14
  int PasidDomain; // eax
  int v5; // edi
  __int64 v6; // r15
  const wchar_t *v7; // r9
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112);
  v9 = 0LL;
  v3 = 0;
  PasidDomain = SmmIommuCreatePasidDomain((__int64)&v9);
  v5 = PasidDomain;
  if ( PasidDomain < 0 )
  {
    v6 = PasidDomain;
    WdLogSingleEntry2(2LL, a1, PasidDomain);
    v7 = L"Failed to create IOMMU domain. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
LABEL_11:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, a1, v6, 0LL, 0LL, 0LL);
    if ( v3 )
    {
      if ( !*(_QWORD *)(a1 + 352) )
      {
        WdLogSingleEntry1(1LL, 2409LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->Iommu.CallbackContext != nullptr",
          2409LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 328))(a1, *(_QWORD *)(a1 + 352));
    }
    goto LABEL_15;
  }
  SmmAssignDomain(a1, v9, 0);
  v5 = SmmMapExistingMemoryToDomain(a1);
  if ( v5 >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 352) )
    {
LABEL_6:
      if ( (dword_1C0140CD4 & 1) != 0 )
      {
        WdLogSingleEntry1(2LL, a1);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Verifier fault: Fail to attach to Pasid domain. SysMmAdapter=0x%.16I64x",
          a1,
          0LL,
          0LL,
          0LL,
          0LL);
        v5 = -1073741823;
      }
      else
      {
        v5 = SmmSwapDomains(a1, *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112), v1);
        if ( v5 >= 0 )
        {
          return (unsigned int)v5;
        }
      }
      v6 = v5;
      WdLogSingleEntry2(2LL, a1, v5);
      v7 = L"Failed to swap/attach IOMMU domains. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
      goto LABEL_11;
    }
    v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 320))(a1);
    if ( v5 >= 0 )
    {
      v3 = 1;
      goto LABEL_6;
    }
  }
LABEL_15:
  if ( v9 )
  {
    SmmAssignDomain(a1, (__int64)v1, 1);
    SmmIommuDeleteDomain(v9);
  }
  return (unsigned int)v5;
}
