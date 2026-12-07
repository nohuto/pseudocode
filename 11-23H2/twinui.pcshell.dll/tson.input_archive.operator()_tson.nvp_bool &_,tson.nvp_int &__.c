/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@V?$nvp@AEAH@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAH@1@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEAH@input_archive@tson@@QEAAAEAV01@AEAH@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 */

__int64 __fastcall tson::input_archive::operator()<tson::nvp<bool &>,tson::nvp<int &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v5; // dl

  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a1, a2);
  v5 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 24) = v5;
  tson::input_archive::operator()<int &>((tson::read_buffer **)a1, *(_DWORD **)(a3 + 16));
  return a1;
}
