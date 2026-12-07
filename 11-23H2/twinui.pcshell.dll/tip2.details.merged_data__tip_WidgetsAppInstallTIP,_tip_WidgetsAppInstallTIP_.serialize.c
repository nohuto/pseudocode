/*
 * XREFs of ?serialize@?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_WidgetsAppInstallTIP@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_WidgetsAppInstallTIP@@@details@tip2@@@1@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_WidgetsAppInstallTIP@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_WidgetsAppInstallTIP,_tip_WidgetsAppInstallTIP>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  char v3; // si
  __int64 v6; // r8
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  const char *v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h]
  _QWORD *v10; // [rsp+40h] [rbp-18h]

  v3 = a3;
  if ( (a3 & 2) != 0 )
  {
    if ( a1 )
    {
      v7[0] = a1 + 248;
    }
    else
    {
      v7[0] = 0LL;
    }
    v9 = 7;
    v7[1] = a1 + 184;
    v8 = "metrics";
    v10 = v7;
    tson::output_archive::operator()<tson::nvp<tip2::details::test_data_metrics<_tip_WidgetsAppInstallTIP> &>>(
      a2,
      (__int64)&v8,
      a3);
  }
  if ( (v3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2, (__int64)a2, a3);
    _tip_WidgetsAppInstallTIP::serialize<tson::output_archive>((a1 + 248) & -(__int64)(a1 != 0), (__int64)a2, v6);
    tson::output_archive::finishNode(a2);
  }
}
