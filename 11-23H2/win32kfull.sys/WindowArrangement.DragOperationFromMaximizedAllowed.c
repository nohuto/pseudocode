/*
 * XREFs of ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     xxxHandleNCMouseGuys
 *     xxxSysCommand
 * Callees:
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall WindowArrangement::DragOperationFromMaximizedAllowed(WindowArrangement *this, const struct tagWND *a2)
{
  char v2; // bl

  v2 = 0;
  if ( (dword_1C035F23C & 2) != 0 )
  {
    return WindowArrangement::IsSupported(this, a2) != 0;
  }
  return v2;
}
