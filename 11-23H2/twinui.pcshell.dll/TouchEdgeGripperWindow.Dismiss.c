/*
 * XREFs of ?Dismiss@TouchEdgeGripperWindow@@QEAAX_N@Z
 * Callers:
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ?DestroyXamlWindow@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?StartDismissAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 */

void __fastcall TouchEdgeGripperWindow::Dismiss(TouchEdgeGripperWindow *this, char a2)
{
  if ( a2 )
  {
    TouchEdgeGripperWindow::StartDismissAnimation(this);
  }
  else
  {
    TouchEdgeGripperWindow::DestroyXamlWindow(this);
  }
}
