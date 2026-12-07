/*
 * XREFs of ClearLogicalCursorPos
 * Callers:
 *     InitLoadResources
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

_DWORD *__fastcall ClearLogicalCursorPos(__int64 a1)
{
  _DWORD *result; // rax
  int v2; // edx

  result = (_DWORD *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( result )
  {
    v2 = *((_DWORD *)gpsi + 1241);
    result[15] = *((_DWORD *)gpsi + 1240);
    result[16] = v2;
    result[17] = 18;
  }
  return result;
}
