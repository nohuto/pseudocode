/*
 * XREFs of Allocate_check @ 0x1C002B15C
 * Callers:
 *     Allocate_HS @ 0x1C002AD28 (Allocate_HS.c)
 *     Allocate_time_for_endpoint @ 0x1C002B17C (Allocate_time_for_endpoint.c)
 * Callees:
 *     <none>
 */

bool __fastcall Allocate_check(unsigned int *a1, unsigned int a2, unsigned int a3)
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
