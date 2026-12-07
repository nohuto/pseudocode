/*
 * XREFs of ?GetIids@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::Personalization::LockScreenWidgetMoveUpButton::GetIids(
           (SystemSettings::Personalization::LockScreenWidgetMoveUpButton *)(a1 - 16),
           a2,
           a3);
}
