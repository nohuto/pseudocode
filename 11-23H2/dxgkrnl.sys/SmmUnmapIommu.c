/*
 * XREFs of SmmUnmapIommu
 * Callers:
 *     ?SmmUnmapMdlFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 *     SmmIoMmuUnmapStagingMdl
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmIommuUnmapIdentityRange
 */

char __fastcall SmmUnmapIommu(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v3 = *(_QWORD *)(a1 + 48);
  if ( a2 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64))SmmGlobal.V1.UnmapLogicalRange)(
           v3,
           a2,
           (unsigned __int64)(unsigned int)a3[10] >> 12);
  }
  else
  {
    v4 = SmmIommuUnmapIdentityRange(v3, a3);
  }
  if ( v4 < 0 )
  {
    LOBYTE(v4) = WdLogSingleEntry1(1LL, 382LL);
    if ( bTracingEnabled )
    {
      LOBYTE(v4) = BYTE3(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        LOBYTE(v4) = McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                       v6,
                       v5,
                       v7,
                       0LL,
                       2,
                       -1,
                       L"(((NTSTATUS)(Status)) >= 0)",
                       126,
                       0,
                       0,
                       0,
                       0);
      }
    }
  }
  return v4;
}
