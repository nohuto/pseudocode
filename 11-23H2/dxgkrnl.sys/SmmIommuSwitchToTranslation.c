/*
 * XREFs of SmmIommuSwitchToTranslation
 * Callers:
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     SmmAssignDomain
 *     SmmIommuDeleteDomain
 *     SmmMapExistingMemoryToDomain
 *     SmmSwapDomains
 */

__int64 __fastcall SmmIommuSwitchToTranslation(__int64 a1)
{
  struct _IOMMU_DMA_DOMAIN *v1; // r13
  char v3; // r12
  PIOMMU_DOMAIN_CREATE CreateDomain; // rax
  int v5; // eax
  bool v6; // zf
  int v7; // esi
  __int64 v8; // r15
  const wchar_t *v9; // r9
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112);
  v11 = 0LL;
  v3 = 0;
  if ( SmmUseIommuV3Interface() )
  {
    CreateDomain = SmmGlobal.V1.CreateDomain;
LABEL_3:
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64 *))CreateDomain)(0LL, 0LL, 0LL, 0LL, &v11);
    goto LABEL_6;
  }
  v6 = !SmmUseIommuV2Interface();
  CreateDomain = SmmGlobal.V1.CreateDomain;
  if ( !v6 )
  {
    goto LABEL_3;
  }
  v5 = SmmGlobal.V1.CreateDomain(1u, (PIOMMU_DMA_DOMAIN *)&v11);
LABEL_6:
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = v5;
    WdLogSingleEntry2(2LL, a1, v5);
    v9 = L"Failed to create IOMMU domain. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
LABEL_16:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, a1, v8, 0LL, 0LL, 0LL);
    if ( v3 )
    {
      if ( !*(_QWORD *)(a1 + 352) )
      {
        WdLogSingleEntry1(1LL, 2283LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->Iommu.CallbackContext != nullptr",
          2283LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 328))(a1, *(_QWORD *)(a1 + 352));
    }
    goto LABEL_20;
  }
  SmmAssignDomain(a1, v11, 0);
  v7 = SmmMapExistingMemoryToDomain(a1);
  if ( v7 >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 352) )
    {
LABEL_11:
      if ( (dword_1C0140CD4 & 1) != 0 )
      {
        WdLogSingleEntry1(2LL, a1);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Verifier fault: Fail to attach to translation domain. SysMmAdapter=0x%.16I64x",
          a1,
          0LL,
          0LL,
          0LL,
          0LL);
        v7 = -1073741823;
      }
      else
      {
        v7 = SmmSwapDomains(a1, *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112), v1);
        if ( v7 >= 0 )
        {
          return (unsigned int)v7;
        }
      }
      v8 = v7;
      WdLogSingleEntry2(2LL, a1, v7);
      v9 = L"Failed to swap/attach IOMMU domains. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
      goto LABEL_16;
    }
    v7 = (*(__int64 (__fastcall **)(__int64))(a1 + 320))(a1);
    if ( v7 >= 0 )
    {
      v3 = 1;
      goto LABEL_11;
    }
  }
LABEL_20:
  if ( v11 )
  {
    SmmAssignDomain(a1, (__int64)v1, 1);
    SmmIommuDeleteDomain(v11);
  }
  return (unsigned int)v7;
}
