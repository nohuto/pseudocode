/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802727A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1903ac6e8ec054f9d17227bcacc7128_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
