/*
 * XREFs of ?serialize@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18002FB00
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001B808 (--$serialize@Voutput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVoutput_archive.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18002DA90 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18003017C (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2, v6, v7, v8);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    _tip_TabSvcCoreMessagingInitTipTest::serialize<tson::output_archive>(
      (a1 + 256) & -(__int64)(a1 != 0),
      (__int64)a2,
      v9);
    tson::output_archive::finishNode(a2, v10, v11, v12);
  }
}
