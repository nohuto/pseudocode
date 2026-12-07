/*
 * XREFs of ?reason_string@details@tip@@YAPEBDPEBD@Z
 * Callers:
 *     ?evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ
 *     ?evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ
 *     ?evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ
 *     ?evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ
 *     ?evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ
 *     ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ
 *     ?evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ
 * Callees:
 *     <none>
 */

const char *__fastcall tip::details::reason_string(tip::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
    {
      break;
    }
    this = (tip::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
    {
      v3 = result;
    }
  }
  return result;
}
