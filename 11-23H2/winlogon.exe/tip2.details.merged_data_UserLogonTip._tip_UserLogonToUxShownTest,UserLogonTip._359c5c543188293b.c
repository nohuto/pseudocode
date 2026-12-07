/*
 * XREFs of ?deserialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_archive@tson@@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx

  *(_BYTE *)(a2 + 24) = 4;
  v3 = (a1 + 248) & -(__int64)(a1 != 0);
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  UserLogonTip::_tip_UserLogonToUxShownTest::serialize<tson::input_archive>(v3, a2);
  tson::input_archive::finishNode((tson::input_archive *)a2, v4);
}
