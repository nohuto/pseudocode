/*
 * XREFs of sub_1C002AD2C @ 0x1C002AD2C
 * Callers:
 *     sub_1C002A900 @ 0x1C002A900 (sub_1C002A900.c)
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C002AD2C(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  bool result; // al
  unsigned int v4; // r9d

  result = 0;
  v4 = a2 + *a1;
  if ( v4 >= a2 )
  {
    *a1 = v4;
    return v4 <= a3;
  }
  return result;
}
