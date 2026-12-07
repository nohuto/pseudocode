/*
 * XREFs of ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_StartMenuInvokeTest@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_StartMenuInvokeTest@@@details@tip2@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@_tip_StartMenuInvokeTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<tip2::details::test_data_metrics<_tip_StartMenuInvokeTest> &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  unsigned __int8 *v5; // rbx

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  v5 = *(unsigned __int8 **)v4;
  _tip_StartMenuInvokeTest::serialize<tson::output_archive>(*(_QWORD *)v4, this);
  **(_DWORD **)(v4 + 8) = v5[64] | (unsigned __int8)(2 * (v5[65] | (2 * (v5[66] | (2 * v5[67])))));
  tson::output_archive::finishNode(this);
  return this;
}
