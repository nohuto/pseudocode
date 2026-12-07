/*
 * XREFs of HalpMcExportAllData
 * Callers:
 *     HalpLoadMicrocode
 *     HalpMcExportAndChargeNeededData
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

PVOID __fastcall HalpMcExportAllData(unsigned int *a1, POOL_FLAGS a2)
{
  unsigned int v2; // ebx
  PVOID Pool2; // rdi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  Pool2 = 0LL;
  if ( HalpMcUpdateExportDataFunc )
  {
    if ( (unsigned int)HalpMcUpdateExportDataFunc(0LL, &v7, 0LL) == -1073741789 )
    {
      v7 = (v7 + 4095) & 0xFFFFF000;
      Pool2 = ExAllocatePool2(a2, v7, 'claH');
      if ( Pool2 )
      {
        v8 = v7;
        if ( (int)HalpMcUpdateExportDataFunc(Pool2, &v8, 0LL) < 0 )
        {
          ExFreePoolWithTag(Pool2, 'claH');
          Pool2 = 0LL;
        }
        else
        {
          v2 = v7;
        }
      }
    }
  }
  *a1 = v2;
  return Pool2;
}
