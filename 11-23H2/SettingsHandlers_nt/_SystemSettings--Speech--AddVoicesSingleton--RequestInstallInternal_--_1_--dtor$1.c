/*
 * XREFs of _SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal_::_1_::dtor$1 @ 0x1802673A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((void *)(a2 + 48));
}
