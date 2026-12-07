/*
 * XREFs of ??1?$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ
 * Callees:
 *     ??R?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@QEBAXPEAVApplicationHelpers@RadialControllerSettings@SystemSettings@@@Z
 */

void __fastcall std::unique_ptr<SystemSettings::RadialControllerSettings::ApplicationHelpers>::~unique_ptr<SystemSettings::RadialControllerSettings::ApplicationHelpers>(
        __int64 **a1)
{
  if ( *a1 )
  {
    std::default_delete<SystemSettings::RadialControllerSettings::ApplicationHelpers>::operator()((__int64)a1, *a1);
  }
}
