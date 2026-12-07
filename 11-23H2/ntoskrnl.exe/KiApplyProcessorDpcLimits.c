/*
 * XREFs of KiApplyProcessorDpcLimits
 * Callers:
 *     KiInitializeProcessor
 *     KiUpdateProcessorDpcWatchdogConfiguration
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiSetProcessorDpcLimits
 */

__int64 __fastcall KiApplyProcessorDpcLimits(__int64 a1, int *a2)
{
  unsigned int v3; // eax
  PVOID Pool2; // r8
  int v6; // ebx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = 0LL;
  v3 = a2[6];
  Pool2 = *(PVOID *)(a1 + 34984);
  if ( a2[7] != v3 )
  {
    if ( v3 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'PWiK');
    }
    else
    {
      Pool2 = 0LL;
    }
  }
  v6 = KiSetProcessorDpcLimits(a1, a2, (__int64)Pool2, &P);
  if ( v6 >= 0 && P )
  {
    ExFreePoolWithTag(P, 'PWiK');
  }
  return (unsigned int)v6;
}
