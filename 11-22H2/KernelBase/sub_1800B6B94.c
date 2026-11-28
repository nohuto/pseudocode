/*
 * XREFs of sub_1800B6B94 @ 0x1800B6B94
 * Callers:
 *     sub_18013C02C @ 0x18013C02C (sub_18013C02C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800B6B94(int a1)
{
  int v1; // ecx
  int v2; // ecx
  bool result; // al

  v1 = a1 - 1;
  result = 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 != 298 )
        return 0;
    }
  }
  return result;
}
