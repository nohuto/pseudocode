/*
 * XREFs of ?get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char *a2)
{
  return SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(this, a2);
}
