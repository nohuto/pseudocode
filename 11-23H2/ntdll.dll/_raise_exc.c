/*
 * XREFs of _raise_exc
 * Callers:
 *     _handle_error
 * Callees:
 *     _raise_exc_ex
 */

__int64 __fastcall raise_exc(_DWORD *a1, _QWORD *a2, char a3, __int16 a4, _DWORD *a5, _DWORD *a6)
{
  return raise_exc_ex(a1, a2, a3, a4, a5, a6, 0);
}
