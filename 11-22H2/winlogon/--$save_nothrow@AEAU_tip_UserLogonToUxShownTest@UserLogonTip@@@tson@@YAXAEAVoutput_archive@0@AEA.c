/*
 * XREFs of ??$save_nothrow@AEAU_tip_UserLogonToUxShownTest@UserLogonTip@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_UserLogonToUxShownTest@UserLogonTip@@@0@@Z @ 0x14004E394
 * Callers:
 *     ?serialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x140052670 (-serialize@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAV.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x14004CCEC (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x140052038 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x140052A8C (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tson::save_nothrow<UserLogonTip::_tip_UserLogonToUxShownTest &>(tson::output_archive *this, __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  *((_BYTE *)this + 8) = 20;
  *(_QWORD *)this = "isNotifyLogonSuccess";
  tson::output_archive::operator()<bool &>((__int64)this, (char *)(v4 + 18), v5);
  *((_BYTE *)this + 8) = 20;
  *(_QWORD *)this = "hostAppUxFlowStarted";
  tson::output_archive::operator()<bool &>((__int64)this, (char *)(v4 + 19), v6);
  *((_BYTE *)this + 8) = 8;
  *(_QWORD *)this = "interval";
  tson::output_archive::saveValue(this, *(_DWORD *)(v4 + 20));
  *((_BYTE *)this + 8) = 22;
  *(_QWORD *)this = "registry_write_failure";
  tson::output_archive::operator()<bool &>((__int64)this, (char *)(v4 + 17), v7);
  tson::output_archive::finishNode(this);
}
