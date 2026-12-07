/*
 * XREFs of UpdateSavedPoint
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

_DWORD *__fastcall UpdateSavedPoint(__int64 a1)
{
  _DWORD *result; // rax
  _DWORD *v2; // r8
  int v3; // edx

  result = (_DWORD *)anonymous_namespace_::GetMouseProcessor(a1);
  v2 = result;
  if ( result )
  {
    *((_QWORD *)gpsi + 619) = 0LL;
    v3 = *((_DWORD *)gpsi + 1241);
    result[15] = *((_DWORD *)gpsi + 1240);
    result[16] = v3;
    result[17] = 18;
    result = (_DWORD *)gptCursorAsync;
    *((_QWORD *)v2 + 431) = 0LL;
    *((_QWORD *)v2 + 430) = result;
  }
  return result;
}
