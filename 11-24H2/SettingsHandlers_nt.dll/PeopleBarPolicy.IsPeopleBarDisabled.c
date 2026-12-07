/*
 * XREFs of ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     IsPolicyManager_GetPolicyIntPresent
 */

bool __fastcall PeopleBarPolicy::IsPeopleBarDisabled(PeopleBarPolicy *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( IsOS(0x1Du) )
  {
    return 1;
  }
  v2 = 0;
  return IsPolicyManager_GetPolicyIntPresent()
      && (int)PolicyManager_GetPolicyInt((__int64)L"Start", (__int64)L"HidePeopleBar", (__int64)&v2) >= 0
      && v2 != 0;
}
