/*
 * XREFs of EditionNotifyShellLanguageHook
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

_QWORD *__fastcall EditionNotifyShellLanguageHook(__int64 a1, unsigned int *a2, __int64 a3)
{
  _QWORD *result; // rax

  if ( !(_DWORD)a3
    || (result = (_QWORD *)SGDGetUserSessionState(a1, a2, a3), (unsigned int *)result[1742] != a2)
    && (result = (_QWORD *)gptiRit, a1 != gptiRit) )
  {
    result = *(_QWORD **)(a1 + 472);
    if ( ((*(_WORD *)(a1 + 688) | *(_WORD *)(*result + 16LL)) & 0x800) != 0 )
    {
      *(_QWORD *)(SGDGetUserSessionState(
                    *result,
                    (unsigned int)(*(_DWORD *)(a1 + 688) | *(_DWORD *)(*result + 16LL)),
                    a3)
                + 13936) = a2;
      return (_QWORD *)xxxCallHook(8LL, 0LL, a2, 10);
    }
  }
  return result;
}
