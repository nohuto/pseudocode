/*
 * XREFs of ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801B78E0
 * Callers:
 *     <none>
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800DC840 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DDCB0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@AEAU_tip_LockScreenSettingsWidgetInteractionTest@@@output_archive@tson@@AEAAXAEAU_tip_LockScreenSettingsWidgetInteractionTest@@@Z @ 0x1801900DC (--$process@AEAU_tip_LockScreenSettingsWidgetInteractionTest@@@output_archive@tson@@AEAAXAEAU_tip.c)
 */

void __fastcall tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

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
    tson::output_archive::process<_tip_LockScreenSettingsWidgetInteractionTest &>(a2, (a1 + 256) & -(__int64)(a1 != 0));
  }
}
