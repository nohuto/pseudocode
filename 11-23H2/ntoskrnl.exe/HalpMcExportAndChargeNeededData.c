/*
 * XREFs of HalpMcExportAndChargeNeededData
 * Callers:
 *     HalMcFinishMicrocode
 * Callees:
 *     ExFreePoolWithTag
 *     HalpMcExportAllData
 *     HalpUnloadMicrocode
 *     MmObtainChargesToLockPagedPool
 */

PVOID HalpMcExportAndChargeNeededData()
{
  PVOID v0; // rax
  void *v1; // rbx
  unsigned int v2; // edi
  PVOID result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v0 = HalpMcExportAllData(&v4, POOL_FLAG_PAGED);
  v1 = v0;
  if ( v0 )
  {
    v2 = v4;
    result = (PVOID)MmObtainChargesToLockPagedPool((__int16)v0, v4);
    if ( (_DWORD)result )
    {
      HalpMcUpdateDataCharged = 1;
      McDataRecordTableCharged = 1;
LABEL_4:
      HalpMcUpdateData = v1;
      LODWORD(HalpMcUpdateDataSize) = v2;
      return result;
    }
    HalpMcUpdateDataCharged = 0;
    McDataRecordTableCharged = 0;
    ExFreePoolWithTag(v1, 'claH');
    result = HalpMcExportAllData(&v4, POOL_FLAG_NON_PAGED);
    v1 = result;
    if ( result )
    {
      v2 = v4;
      goto LABEL_4;
    }
  }
  else
  {
    McDataRecordTable = 0LL;
    McDataRecordTableSize = 0;
  }
  return (PVOID)HalpUnloadMicrocode();
}
