/*
 * XREFs of ?serialize@?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180159E40
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$nvp@AEAU_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@@1@@Z @ 0x1801369A8 (--$-RV-$nvp@AEAU_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@@tson@@@output_a.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1801570C0 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18015A43C (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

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
    v10 = 4;
    v9 = "test";
    v11 = (a1 + 248) & -(__int64)(a1 != 0);
    tson::output_archive::operator()<tson::nvp<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest &>>(
      a2,
      (__int64)&v9);
  }
}
