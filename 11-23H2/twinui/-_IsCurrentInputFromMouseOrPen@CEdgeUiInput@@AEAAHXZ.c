/*
 * XREFs of ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x1801062FC
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FE90 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_IsCurrentInputFromMouseOrPen(CEdgeUiInput *this)
{
  BOOL CurrentInputMessageSource; // eax
  unsigned int v2; // ecx
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+30h] [rbp+8h] BYREF

  inputMessageSource = (INPUT_MESSAGE_SOURCE)this;
  CurrentInputMessageSource = GetCurrentInputMessageSource(&inputMessageSource);
  v2 = 0;
  if ( CurrentInputMessageSource
    && (inputMessageSource.deviceType == IMDT_MOUSE || inputMessageSource.deviceType == IMDT_PEN) )
  {
    return 1;
  }
  return v2;
}
