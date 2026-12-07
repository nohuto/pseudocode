/*
 * XREFs of ?SysMmClosePhysicalObjectByAdapter@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     DxgkFreeContiguousMemoryCB
 *     DxgkFreePagesFromMdlCB
 *     DxgkUnmapMdlFromIoMmuCB
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmClosePhysicalObject
 */

void __fastcall SysMmClosePhysicalObjectByAdapter(struct SYSMM_ADAPTER **a1, struct SYSMM_ADAPTER *a2, __int64 a3)
{
  char *v3; // rbx

  v3 = (char *)(a1 + 8);
  if ( a1[10] != a2 )
  {
    WdLogSingleEntry1(1LL, 1249LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          0LL,
          (__int64)a2,
          a3,
          0LL,
          2,
          -1,
          L"pAdapterObject->Adapter == pAdapter",
          225,
          0,
          0,
          0,
          0);
      }
    }
  }
  SmmClosePhysicalObject((__int64)v3, (__int64)a2, a3);
}
