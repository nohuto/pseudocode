/*
 * XREFs of ??0hresult@winrt@@QEAA@H@Z @ 0x18012A40C
 * Callers:
 *     ?throw_last_error@winrt@@YAXXZ @ 0x18012FB54 (-throw_last_error@winrt@@YAXXZ.c)
 * Callees:
 *     <none>
 */

winrt::hresult *__fastcall winrt::hresult::hresult(winrt::hresult *this, int a2)
{
  *(_DWORD *)this = a2;
  return this;
}
