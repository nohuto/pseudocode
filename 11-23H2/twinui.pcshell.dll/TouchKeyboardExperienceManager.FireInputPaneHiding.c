/*
 * XREFs of ?FireInputPaneHiding@TouchKeyboardExperienceManager@@UEAAJIE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::FireInputPaneHiding(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        char a3)
{
  TouchKeyboardExperienceManager::FireInputPaneHidingEvent(
    (TouchKeyboardExperienceManager *)((char *)this - 200),
    a2,
    a3 != 0);
  return 0LL;
}
