/*
 * XREFs of ValidFilterExpression
 * Callers:
 *     ValidFilter
 * Callees:
 *     _PnpValidatePropertyData
 */

_BOOL8 __fastcall ValidFilterExpression(__int64 a1)
{
  unsigned int v1; // r8d
  _BOOL8 result; // rax

  result = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      return 1;
    }
    if ( *(_DWORD *)a1 == 65537 )
    {
      return 1;
    }
    v1 = *(_DWORD *)(a1 + 40);
    if ( v1 < 2
      || v1 - 19 >= 2
      && *(_QWORD *)(a1 + 48)
      && !(unsigned int)PnpValidatePropertyData(*(__int64 **)(a1 + 48), *(_DWORD *)(a1 + 44), v1) )
    {
      return 1;
    }
  }
  return result;
}
