/*
 * XREFs of TestUnlockData @ 0x18007A2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_1800E4294 @ 0x1800E4294 (sub_1800E4294.c)
 */

__int64 __fastcall TestUnlockData(__int64 a1, int a2, int a3, _OWORD *a4)
{
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax

  v5 = a1;
  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( a1 )
  {
    v6 = *(unsigned __int8 *)(a1 + 4) - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        return sub_1800E3F94(1, v5, a2, a3, (__int64)a4);
    }
    else
    {
      return sub_1800E4294(0, v5, a2, a3, (__int64)a4);
    }
  }
  return result;
}
