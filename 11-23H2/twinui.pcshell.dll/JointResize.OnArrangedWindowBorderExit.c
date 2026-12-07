/*
 * XREFs of ?OnArrangedWindowBorderExit@JointResize@@AEAAXXZ
 * Callers:
 *     ?OnApplicationViewChanged@JointResize@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnArrangedWindowBorderEnter@JointResize@@AEAAJPEAUHWND__@@H@Z
 *     ?OnHitTestPartNotifyEvent@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 *     wil::details::ScopeExitFn__lambda_6f49d1602fddbb99838411981311ff07___::_ScopeExitFn__lambda_6f49d1602fddbb99838411981311ff07___
 * Callees:
 *     ?Cleanup@JointResize@@AEAAXXZ
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z
 */

void __fastcall JointResize::OnArrangedWindowBorderExit(JointResize *this)
{
  JointResize::RegisterRawInput(this, 0);
  if ( !*((_BYTE *)this + 256) )
  {
    JointResize::DestroyGhostDivider(this);
    JointResize::Cleanup(this);
  }
}
