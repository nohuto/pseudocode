/*
 * XREFs of ?SendConsolidated@CImmersiveApp@@UEAAXPEAUHWND__@@W4WINDOW_CONSOLIDATED_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SendConsolidated@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@W4WINDOW_CONSOLIDATED_FLAGS@@@Z
 */

__int64 __fastcall CImmersiveApp::SendConsolidated(__int64 a1, HWND a2, unsigned int a3)
{
  return CImmersiveApp::CImmersiveWindowCollection::SendConsolidated(
           (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
           a2,
           a3);
}
