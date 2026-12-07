/*
 * XREFs of ?GetMdmIntPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SAHPEBGH@Z
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?UpdateClipboardHistoryAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateDictationKeyAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TextInputMdmPolicyHelper::GetMdmIntPolicyValue(
        const unsigned __int16 *a1,
        unsigned int a2)
{
  int PolicyInt; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"TextInput", (__int64)a1, (__int64)&v6);
  v4 = v6;
  if ( PolicyInt < 0 )
  {
    return a2;
  }
  return v4;
}
