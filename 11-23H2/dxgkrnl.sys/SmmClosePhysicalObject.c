/*
 * XREFs of SmmClosePhysicalObject
 * Callers:
 *     ?SysMmClosePhysicalObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmClosePhysicalObjectByAdapter@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     DxgkClosePhysicalMemoryObjectCB
 *     DxgkDestroyPhysicalMemoryObjectCB
 * Callees:
 *     ??0SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@PEAUSYSMM_IOMMU@@@Z
 *     ??1SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@XZ
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmUnmapNonPagedObjectFromIommu
 *     SmmUnmapPagedObjectFromIommu
 */

void __fastcall SmmClosePhysicalObject(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct SYSMM_IOMMU *v12; // r8
  _BYTE v13[16]; // [rsp+60h] [rbp-18h] BYREF

  v3 = a1 - 64;
  v4 = *(_QWORD *)(a1 + 16);
  if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
  {
    McTemplateK0ppp_EtwWriteTransfer(SysMmControlGuid_Context, &ClosePhysicalObject, a3, v4, a1 - 64, a1);
  }
  if ( (dword_1C0140CD0 & 0x20) != 0 && **(_QWORD **)(v3 + 24) != *(_QWORD *)(v3 + 24) )
  {
    WdLogSingleEntry1(1LL, 154LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v10,
          v9,
          v11,
          0LL,
          2,
          -1,
          L"IsListEmpty(&pPhysicalObject->Debug->AdlListHead)",
          154,
          0,
          0,
          0,
          0);
      }
    }
  }
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::SYSMM_AUTO_DOMAIN_LOCK_SHARED(
    (SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v13,
    (struct SYSMM_IOMMU *)(v4 + 64));
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 36));
  v7 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v8 = *(_QWORD **)(a1 + 8), *v8 != a1) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 36), v6);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( !*(_DWORD *)(v4 + 104) )
  {
    v12 = (struct SYSMM_IOMMU *)(v4 + 64);
    if ( (*(_DWORD *)(v3 + 44) & 1) != 0 )
    {
      SmmUnmapNonPagedObjectFromIommu(v3, a1, v12);
    }
    else
    {
      SmmUnmapPagedObjectFromIommu(v3, a1, v12);
    }
  }
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v13);
  if ( (*(_DWORD *)(v4 + 92) & 1) != 0 && (dword_1C0140CD0 & 0x18) == 0 )
  {
    SmmFreeLogicalAddress(*(struct SYSMM_LOGICAL_ALLOCATOR **)(v4 + 368), *(struct SYSMM_LOGICAL_BLOCK **)(a1 + 24));
  }
  SysMmUnreferencePhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)v3);
}
