/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_AppPrelaunchBackgroundTask@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_AppPrelaunchBackgroundTask@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_AppPrelaunchBackgroundTask &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  const char *v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  const char *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  v7 = 15;
  v6 = "packageFullName";
  v10 = 2;
  v8 = v4 + 24;
  v9 = "hr";
  v11 = v4 + 16;
  tson::output_archive::process<tson::nvp<long &>,tson::nvp<std::wstring &>>(this, (__int64 *)&v9, (__int64)&v6);
  tson::output_archive::finishNode(this);
  return this;
}
