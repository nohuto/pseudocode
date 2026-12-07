/*
 * XREFs of ?GetHwnd@CVisual@@MEBAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTopLevelWindow@CVisual@@QEBA_KXZ
 */

HWND __fastcall CVisual::GetHwnd(CVisual *this)
{
  HWND result; // rax

  result = 0LL;
  if ( (*((_BYTE *)this + 100) & 0x40) != 0 )
  {
    return (HWND)CVisual::GetTopLevelWindow(this);
  }
  return result;
}
