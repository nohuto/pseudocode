/*
 * XREFs of ?SysMmMapIommuRange@@YAJPEAUSYSMM_ADAPTER@@_KPEAU_MDL@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@PEAUSYSMM_IOMMU@@@Z
 *     ??1SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@XZ
 *     ?SmmMapMdlToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall SysMmMapIommuRange(struct SYSMM_ADAPTER *a1, ULONGLONG a2, struct _MDL *a3, char a4)
{
  unsigned __int8 v4; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // ebx
  _BYTE v14[16]; // [rsp+60h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*((_DWORD *)a1 + 22) & 8) != 0 )
  {
    WdLogSingleEntry1(1LL, 3225LL);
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
          L"!pAdapter->Iommu.Caps.GpuVaIommuRequired",
          153,
          0,
          0,
          0,
          0);
      }
    }
  }
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::SYSMM_AUTO_DOMAIN_LOCK_SHARED(
    (SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v14,
    (struct SYSMM_ADAPTER *)((char *)a1 + 64));
  if ( a4 || (dword_1C0140CD0 & 4) != 0 )
  {
    v4 = 1;
  }
  v12 = SmmMapMdlToIommu((struct SYSMM_ADAPTER *)((char *)a1 + 64), a2, a3, v4);
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v14);
  return v12;
}
