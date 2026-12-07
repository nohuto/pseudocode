/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@1@@Z
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@1@@Z
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@1@@Z
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@1@@Z
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@1@@Z
 *     ??$?RV?$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@1@@Z
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<bool &>>(
        tson::output_archive *a1,
        __int64 a2)
{
  char v3; // r8

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *((_BYTE *)a1 + 8) = v3;
  tson::output_archive::saveValue(a1, **(_BYTE **)(a2 + 16));
  return a1;
}
