/*
 * XREFs of ?SysMmIommuAttach@@YAJPEAU_DEVICE_OBJECT@@PEAU_IOMMU_DMA_DOMAIN@@PEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     SmmAttachDomainToAllDevices
 * Callees:
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SysMmIommuAttach(
        struct _DEVICE_OBJECT *a1,
        struct _IOMMU_DMA_DOMAIN *a2,
        struct _IOMMU_DMA_DEVICE *a3)
{
  struct _IOMMU_DMA_DOMAIN *v5; // rdx
  __int64 v6; // r8
  PIOMMU_DOMAIN_ATTACH_DEVICE AttachDevice; // rax
  struct _IOMMU_DMA_DOMAIN *v8; // rcx
  int v9; // eax
  bool v10; // zf
  unsigned int v11; // ebx

  if ( SmmUseIommuV3Interface() )
  {
    AttachDevice = SmmGlobal.V1.AttachDevice;
    v8 = v5;
LABEL_3:
    v9 = ((__int64 (__fastcall *)(struct _IOMMU_DMA_DOMAIN *, __int64))AttachDevice)(v8, v6);
    goto LABEL_6;
  }
  v10 = !SmmUseIommuV2Interface();
  v8 = a2;
  AttachDevice = SmmGlobal.V1.AttachDevice;
  if ( !v10 )
  {
    goto LABEL_3;
  }
  v9 = SmmGlobal.V1.AttachDevice(a2, a1, 0, 1u);
LABEL_6:
  v11 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)a1);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to attach IOMMU_DMA_DOMAIN 0x%.16I64x to DEVICE_OBJECT 0x%.16I64x",
      (__int64)a2,
      (__int64)a1,
      0LL,
      0LL,
      0LL);
  }
  return v11;
}
