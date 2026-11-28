/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18015E454
 * Callers:
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@1@@Z @ 0x18015E1E4 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@1@@Z @ 0x18015E24C (--$-RV-$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@1@@Z @ 0x18015E2B4 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@tson@@@output_archive@tson@@QEAAA.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@1@@Z @ 0x18015E31C (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$Q.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@1@@Z @ 0x18015E384 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@tson@@@output_archive@tson@@QEAAAEAV.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@1@@Z @ 0x18015E3EC (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$Q.c)
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z @ 0x18015952C (-saveValue@output_archive@tson@@QEAAX_N@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<bool &>>(
        tson::output_archive *a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *((_BYTE *)a1 + 8) = a3;
  LOBYTE(a2) = **(_BYTE **)(a2 + 16);
  tson::output_archive::saveValue(a1, a2, a3);
  return a1;
}
