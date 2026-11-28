/*
 * XREFs of sub_18007FA0C @ 0x18007FA0C
 * Callers:
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18007FA0C(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  char v3; // r10
  unsigned __int64 v4; // r9
  _DWORD *v6; // rax

  v3 = 0;
  v4 = a2 - a1;
  while ( (__int64)v4 > 0 )
  {
    v6 = &a1[v4 >> 1];
    if ( *v6 < *a3 )
    {
      a1 = v6 + 1;
      v4 += -1LL - (v4 >> 1);
    }
    else
    {
      v4 >>= 1;
    }
  }
  if ( a1 != a2 && *a3 >= *a1 )
    return 1;
  return v3;
}
