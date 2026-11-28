/*
 * XREFs of ?GetWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAPEAUHWND__@@@Z @ 0x1803D4AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::GetWindow(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 8);
  return !IsWindow(*((HWND *)this + 8)) ? 0x80070578 : 0;
}
