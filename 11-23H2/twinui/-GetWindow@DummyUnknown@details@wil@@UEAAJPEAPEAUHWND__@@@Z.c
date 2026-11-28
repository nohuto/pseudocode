/*
 * XREFs of ?GetWindow@DummyUnknown@details@wil@@UEAAJPEAPEAUHWND__@@@Z @ 0x180097D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::DummyUnknown::GetWindow(wil::details::DummyUnknown *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 4);
  return 0LL;
}
