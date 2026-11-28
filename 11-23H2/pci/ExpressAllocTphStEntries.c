/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C002CDA0
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C002CF50 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C002D17C (ExpressSaveTphStEntries.c)
 * Callees:
 *     Feature_2904972602__private_IsEnabledDeviceUsage @ 0x1C000DFB0 (Feature_2904972602__private_IsEnabledDeviceUsage.c)
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx

  v3 = a2;
  if ( !*(_QWORD *)(a1 + 1800) )
  {
    if ( (unsigned int)Feature_2904972602__private_IsEnabledDeviceUsage() )
      v4 = 4096LL;
    else
      v4 = 2 * v3;
    *(_QWORD *)(a1 + 1800) = ExAllocatePool2(64LL, v4, 1114202960LL);
  }
}
