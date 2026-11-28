/*
 * XREFs of ?_CancelDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021BB50
 * Callers:
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021BBA8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021BC40 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_CancelDrag(CEdgeUiInput *this)
{
  *((_DWORD *)this + 49) = -1;
  *((_DWORD *)this + 48) = -1;
  *((_WORD *)this + 76) = 0;
  *((_BYTE *)this + 154) = 0;
  if ( GetCapture() == *((HWND *)this + 18) )
    ReleaseCapture();
  return 0LL;
}
