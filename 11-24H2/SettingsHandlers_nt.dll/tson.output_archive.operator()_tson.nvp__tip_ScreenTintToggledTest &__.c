/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_ScreenTintToggledTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_ScreenTintToggledTest@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_ScreenTintToggledTest &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  const char *v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v7 = 7;
  v6 = "hresult";
  *((_BYTE *)this + 8) = 9;
  v8 = v4 + 24;
  *(_QWORD *)this = "isEnabled";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, (char *)(v4 + 16));
  *((_BYTE *)this + 8) = 16;
  *(_QWORD *)this = "selectedTintType";
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)(v4 + 20));
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v6);
  tson::output_archive::finishNode(this);
  return this;
}
