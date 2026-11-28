/*
 * XREFs of TestClose @ 0x18008A300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2E3C @ 0x1800E2E3C (sub_1800E2E3C.c)
 */

__int64 __fastcall TestClose(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 4) == 1 )
    {
      return sub_1800E2E3C(a1, a1);
    }
    else if ( *(_BYTE *)(a1 + 4) == 2 )
    {
      return sub_1800E2DEC(a1, a1);
    }
  }
  return result;
}
