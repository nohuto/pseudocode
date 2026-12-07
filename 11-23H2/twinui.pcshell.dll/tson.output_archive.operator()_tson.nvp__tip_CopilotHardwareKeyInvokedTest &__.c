/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyInvokedTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyInvokedTest@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_CopilotHardwareKeyInvokedTest &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  tson::output_archive::startNode(this, a2, a3);
  *((_BYTE *)this + 8) = 22;
  *(_QWORD *)this = "reason::settingsInvoke";
  tson::output_archive::saveValue((tson::write_buffer **)this, 3LL, v4);
  *((_BYTE *)this + 8) = 20;
  *(_QWORD *)this = "reason::searchInvoke";
  tson::output_archive::saveValue((tson::write_buffer **)this, 2LL, v5);
  tson::output_archive::finishNode(this);
  return this;
}
