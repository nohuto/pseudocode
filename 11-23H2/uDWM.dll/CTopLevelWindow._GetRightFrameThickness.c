/*
 * XREFs of ?_GetRightFrameThickness@CTopLevelWindow@@AEAAHXZ
 * Callers:
 *     ?GetBorderMargins@CTopLevelWindow@@QEAAXPEAU_MARGINS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopLevelWindow::_GetRightFrameThickness(CTopLevelWindow *this)
{
  __int64 result; // rax

  result = *((unsigned int *)this + 158);
  if ( (int)result <= 0 )
  {
    return *(unsigned int *)(*((_QWORD *)this + 94) + 112LL);
  }
  return result;
}
