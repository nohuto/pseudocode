/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ??$?RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z
 */

__int64 __fastcall tson::input_archive::operator()<tson::nvp<bool &>>(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  tson::input_archive::operator()<bool &>((tson::input_archive *)a1, *(bool **)(a2 + 16));
  return a1;
}
