/*
 * XREFs of ?TouchEdgeGripperDismissed@CEdgeUiInput@@UEAAJXZ @ 0x18021B570
 * Callers:
 *     <none>
 * Callees:
 *     ?HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x18021B2F0 (-HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z.c)
 */

__int64 __fastcall CEdgeUiInput::TouchEdgeGripperDismissed(struct IEdgeUiHint **this)
{
  CEdgeUiInput::HintVisualDestroyed((CEdgeUiInput *)(this - 6), this[5]);
  return 0LL;
}
