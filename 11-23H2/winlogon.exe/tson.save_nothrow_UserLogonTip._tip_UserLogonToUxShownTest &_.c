/*
 * XREFs of ??$save_nothrow@AEAU_tip_UserLogonToUxShownTest@UserLogonTip@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_UserLogonToUxShownTest@UserLogonTip@@@0@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::save_nothrow<UserLogonTip::_tip_UserLogonToUxShownTest &>(tson::output_archive *this, __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  *((_BYTE *)this + 8) = 20;
  *(_QWORD *)this = "isNotifyLogonSuccess";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, (char *)(v4 + 18));
  *((_BYTE *)this + 8) = 20;
  *(_QWORD *)this = "hostAppUxFlowStarted";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, (char *)(v4 + 19));
  *((_BYTE *)this + 8) = 8;
  *(_QWORD *)this = "interval";
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)(v4 + 20));
  *((_BYTE *)this + 8) = 22;
  *(_QWORD *)this = "registry_write_failure";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, (char *)(v4 + 17));
  tson::output_archive::finishNode(this);
}
