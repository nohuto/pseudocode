/*
 * XREFs of ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse(void)
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
              L"SkipSameDateAndSize",
              0,
              &v2) >= 0 )
  {
    return v2 != 0;
  }
  return v0;
}
