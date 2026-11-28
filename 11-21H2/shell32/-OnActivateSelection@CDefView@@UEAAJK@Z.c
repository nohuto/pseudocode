/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x18022D050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x180231498 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18023E670 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  CDefView *v2; // rbx

  v2 = (CDefView *)((char *)this - 328);
  SetExplorerCommandInvocationLocation((char *)this - 328, 9LL);
  CDefView::_InvokeContextMenuVerbOnSelection(v2, 0LL, a2);
  return 0LL;
}
