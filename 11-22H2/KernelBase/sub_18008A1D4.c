/*
 * XREFs of sub_18008A1D4 @ 0x18008A1D4
 * Callers:
 *     sub_180009F0C @ 0x180009F0C (sub_180009F0C.c)
 *     sub_18000A00C @ 0x18000A00C (sub_18000A00C.c)
 * Callees:
 *     sub_18000A04C @ 0x18000A04C (sub_18000A04C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

char __fastcall sub_18008A1D4(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  signed __int32 v3; // eax
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  if ( v2 )
  {
    v3 = _InterlockedExchangeAdd(v2, 0xFFFFFFFF);
    if ( v3 == 1 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        sub_18000A04C((__int64)(v4 + 2));
        LOBYTE(v3) = AppXFreeMemory_0((PVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return v3;
}
