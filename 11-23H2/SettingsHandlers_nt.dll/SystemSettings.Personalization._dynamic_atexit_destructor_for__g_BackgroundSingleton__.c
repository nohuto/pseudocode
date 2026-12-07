/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ
 */

void __fastcall SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__(
        __int64 a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  SystemSettings::Personalization::CBackgroundSingleton::~CBackgroundSingleton(
    (SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton,
    a2);
}
