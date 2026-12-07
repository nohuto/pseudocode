/*
 * XREFs of ?OnAppRemovedFromSwitchers@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_TransferAllWindowsToNextGlom@CAppViewManager@@AEAAJPEAUIImmersiveApplication@@0W4ApplicationDisappearReason@@@Z
 */

__int64 __fastcall CAppViewManager::OnAppRemovedFromSwitchers(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  return CAppViewManager::_TransferAllWindowsToNextGlom(a1 - 64, a2, 0LL, a3);
}
