/*
 * XREFs of ?TouchEdgeGripperDismissed@CEdgeUiInput@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z
 */

__int64 __fastcall CEdgeUiInput::TouchEdgeGripperDismissed(struct IEdgeUiHint **this)
{
  CEdgeUiInput::HintVisualDestroyed((CEdgeUiInput *)(this - 6), this[5]);
  return 0LL;
}
