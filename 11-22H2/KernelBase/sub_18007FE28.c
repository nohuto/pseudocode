/*
 * XREFs of sub_18007FE28 @ 0x18007FE28
 * Callers:
 *     sub_18008AE5C @ 0x18008AE5C (sub_18008AE5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007FE28(volatile signed __int32 *a1, signed __int32 *a2, signed __int32 a3)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  v4 = *a2;
  v3 = _InterlockedCompareExchange(a1, a3, *a2);
  if ( v4 == v3 )
    return 1LL;
  *a2 = v3;
  return 0LL;
}
