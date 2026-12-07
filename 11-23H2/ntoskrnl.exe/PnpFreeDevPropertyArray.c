/*
 * XREFs of PnpFreeDevPropertyArray
 * Callers:
 *     PiDqActionDataFree
 *     PiDqQueryEvaluateFilter
 *     PiSwCompleteCreate
 *     PiSwDeviceFree
 *     PiSwInterfaceFree
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiSwQueuedCreateInfoFree
 * Callees:
 *     ExFreePoolWithTag
 *     PnpFreeDevProperty
 */

void __fastcall PnpFreeDevPropertyArray(unsigned int a1, void *a2, ULONG a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbp

  if ( a1 )
  {
    v5 = (__int64)a2;
    v6 = a1;
    do
    {
      PnpFreeDevProperty(v5, a3);
      v5 += 48LL;
      --v6;
    }
    while ( v6 );
  }
  ExFreePoolWithTag(a2, a3);
}
