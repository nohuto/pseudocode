/*
 * XREFs of ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<DirectUI::Value>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return DirectUI::Value::Release(result);
  }
  return result;
}
