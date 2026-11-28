/*
 * XREFs of _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::__lambda_08827bb3d051c6fd63a4041ae7ab8be9_ @ 0x18014F030
 * Callers:
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18007C068 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_08827bb3d051c6fd63a4041ae7ab8be9_::__lambda_08827bb3d051c6fd63a4041ae7ab8be9_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(a1);
  return result;
}
