/*
 * XREFs of ExpressAllocTphStEntries
 * Callers:
 *     ExpressSaveTphMsiXStEntries
 *     ExpressSaveTphStEntries
 * Callees:
 *     Feature_2904972602__private_IsEnabledDeviceUsage
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  SIZE_T v4; // rdx

  v3 = a2;
  if ( !*(_QWORD *)(a1 + 1800) )
  {
    if ( (unsigned int)Feature_2904972602__private_IsEnabledDeviceUsage() )
    {
      v4 = 4096LL;
    }
    else
    {
      v4 = 2 * v3;
    }
    *(_QWORD *)(a1 + 1800) = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'BicP');
  }
}
