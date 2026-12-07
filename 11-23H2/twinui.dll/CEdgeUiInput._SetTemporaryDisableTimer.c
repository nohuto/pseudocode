/*
 * XREFs of ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CEdgeUiInput::_SetTemporaryDisableTimer(HWND *this, char a2, UINT a3)
{
  UINT_PTR v4; // rax

  if ( a2 )
  {
    v4 = SetTimer(this[18], 2uLL, a3, 0LL);
    this[23] = (HWND)v4;
    if ( !v4 )
    {
      return;
    }
  }
  else
  {
    if ( !this[23] )
    {
      return;
    }
    KillTimer(this[18], 1uLL);
    this[23] = 0LL;
  }
  SHSetWindowBits((__int64)this[18], 4294967276LL);
}
