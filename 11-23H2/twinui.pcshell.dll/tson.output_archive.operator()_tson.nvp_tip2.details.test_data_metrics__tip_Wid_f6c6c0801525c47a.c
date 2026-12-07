/*
 * XREFs of ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_WidgetsAppInstallTIP@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_WidgetsAppInstallTIP@@@details@tip2@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<tip2::details::test_data_metrics<_tip_WidgetsAppInstallTIP> &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  _DWORD **v4; // rdi
  _DWORD *v5; // rbx
  __int64 v6; // r8
  const char *v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  _DWORD *v10; // [rsp+30h] [rbp-18h]

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_DWORD ***)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  v5 = *v4;
  v8 = "installState";
  v5 += 22;
  v9 = 12;
  v10 = v5;
  tson::output_archive::operator()<tson::nvp<unsigned long &>>((__int64)this, (__int64)&v8, v6);
  *v4[1] = *v5;
  tson::output_archive::finishNode(this);
  return this;
}
