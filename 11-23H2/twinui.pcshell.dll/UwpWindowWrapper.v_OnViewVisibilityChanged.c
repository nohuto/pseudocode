/*
 * XREFs of ?v_OnViewVisibilityChanged@UwpWindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VisibilityChanged@UwpWindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 */

void __fastcall UwpWindowWrapper::v_OnViewVisibilityChanged(__int64 a1, int a2, int a3)
{
  UwpWindowReadyState::VisibilityChanged(a1 + 360, a2, a3);
}
