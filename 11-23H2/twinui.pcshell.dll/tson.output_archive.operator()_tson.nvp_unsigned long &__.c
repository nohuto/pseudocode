/*
 * XREFs of ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_WidgetsAppInstallTIP@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_WidgetsAppInstallTIP@@@details@tip2@@@1@@Z
 *     ??$serialize_metrics@Voutput_archive@tson@@@_tip_PinManagerPinTest@PinManagerTipTests@@QEAAIAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

__int64 __fastcall tson::output_archive::operator()<tson::nvp<unsigned long &>>(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = a3;
  tson::output_archive::saveValue((tson::write_buffer **)a1, **(unsigned int **)(a2 + 16), a3);
  return a1;
}
