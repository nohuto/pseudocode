/*
 * XREFs of ?SysMmIommuDetach@@YAXPEAU_DEVICE_OBJECT@@PEAU_IOMMU_DMA_DOMAIN@@PEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     SmmAttachDomainToAllDevices
 *     SmmDetachDomainFromAllDevices
 * Callees:
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall SysMmIommuDetach(struct _DEVICE_OBJECT *a1, struct _IOMMU_DMA_DOMAIN *a2, struct _IOMMU_DMA_DEVICE *a3)
{
  __int64 v3; // r8
  PIOMMU_DOMAIN_DETACH_DEVICE DetachDevice; // rax
  int v5; // eax
  bool v6; // zf
  _DEVICE_OBJECT *v7; // rcx
  _IOMMU_DMA_DOMAIN *v8; // r9

  if ( SmmUseIommuV3Interface() )
  {
    DetachDevice = SmmGlobal.V1.DetachDevice;
LABEL_3:
    v5 = ((__int64 (__fastcall *)(__int64))DetachDevice)(v3);
    goto LABEL_6;
  }
  v6 = !SmmUseIommuV2Interface();
  DetachDevice = SmmGlobal.V1.DetachDevice;
  if ( !v6 )
  {
    goto LABEL_3;
  }
  v5 = SmmGlobal.V1.DetachDevice(v8, v7, 0);
LABEL_6:
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(1LL, 3206LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(((NTSTATUS)(Status)) >= 0)", 3206LL, 0LL, 0LL, 0LL, 0LL);
  }
}
