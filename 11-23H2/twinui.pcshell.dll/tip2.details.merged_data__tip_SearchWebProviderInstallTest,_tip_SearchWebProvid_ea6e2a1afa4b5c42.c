/*
 * XREFs of ?serialize@?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@_tip_SearchWebProviderInstallTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  char v3; // bp
  __int64 v6; // r8
  __int64 v7; // rbx

  v3 = a3;
  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2, (__int64)a2, a3);
    *((_BYTE *)a2 + 8) = 15;
    v7 = a1 + 264;
    if ( !a1 )
    {
      v7 = 16LL;
    }
    *(_QWORD *)a2 = "install_trigger";
    tson::output_archive::saveValue((tson::write_buffer **)a2, *(unsigned int *)v7, v6);
    *(_DWORD *)(a1 + 184) = *(unsigned __int8 *)v7;
    tson::output_archive::finishNode(a2);
  }
  if ( (v3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2, (__int64)a2, a3);
    _tip_SearchWebProviderInstallTest::serialize<tson::output_archive>((a1 + 248) & -(__int64)(a1 != 0), a2);
    tson::output_archive::finishNode(a2);
  }
}
