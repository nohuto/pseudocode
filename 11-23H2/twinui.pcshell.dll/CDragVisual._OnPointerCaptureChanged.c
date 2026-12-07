/*
 * XREFs of ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z
 * Callers:
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnCancelDrag@CDragVisual@@AEAAXXZ
 */

void __fastcall CDragVisual::_OnPointerCaptureChanged(CDragVisual *this, int a2)
{
  if ( *((_BYTE *)this + 325) )
  {
    CDragVisual::_OnCancelDrag(this);
    *((_BYTE *)this + 325) = 0;
  }
  if ( *((_DWORD *)this + 82) == a2 )
  {
    *((_DWORD *)this + 82) = 0;
  }
}
