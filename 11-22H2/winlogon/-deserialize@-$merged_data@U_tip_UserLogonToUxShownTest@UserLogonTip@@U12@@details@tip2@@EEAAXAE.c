/*
 * XREFs of ?deserialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1400504B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x14004E4D8 (--$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_arch.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x140052A60 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  *(_BYTE *)(a2 + 24) = 4;
  v3 = (a1 + 248) & -(__int64)(a1 != 0);
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  UserLogonTip::_tip_UserLogonToUxShownTest::serialize<tson::input_archive>(v3, a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
