/*
 * XREFs of sub_1800233CC @ 0x1800233CC
 * Callers:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 * Callees:
 *     sub_180024158 @ 0x180024158 (sub_180024158.c)
 */

__int16 *__fastcall sub_1800233CC(__int16 **a1, __int64 a2, int a3)
{
  __int16 *result; // rax
  __int16 v5; // cx

  result = *a1;
  v5 = **a1;
  if ( v5 && (*(_BYTE *)a2 & 1) == 0 )
  {
    if ( a3 )
    {
      do
      {
        if ( v5 == 92 )
          *result = 47;
        v5 = *++result;
      }
      while ( *result );
    }
    if ( *(_DWORD *)(a2 + 16) == 9 )
    {
      return (__int16 *)sub_1800570AC(a1);
    }
    else if ( *(_DWORD *)(a2 + 16) == 10 )
    {
      return (__int16 *)sub_180135BC0(a1);
    }
    else
    {
      return (__int16 *)sub_180024158(a1);
    }
  }
  return result;
}
