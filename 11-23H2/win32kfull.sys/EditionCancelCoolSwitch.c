/*
 * XREFs of EditionCancelCoolSwitch
 * Callers:
 *     <none>
 * Callees:
 *     xxxCancelCoolSwitch
 */

__int64 __fastcall EditionCancelCoolSwitch(_DWORD *a1)
{
  __int64 result; // rax

  result = xxxCancelCoolSwitch();
  if ( a1 )
  {
    *a1 = result;
  }
  return result;
}
