/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_575bad7dabccba58df5b635c3fda9d6c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18006CD70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_575bad7dabccba58df5b635c3fda9d6c_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x18uLL);
  return a1;
}
