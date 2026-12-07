/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_SearchHomeRenderTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_SearchHomeRenderTest@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_SearchHomeRenderTest &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v11; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  *((_BYTE *)this + 8) = 29;
  v11 = "transition_type";
  v12 = 15;
  v13 = v4 + 20;
  *(_QWORD *)this = "activated_again_before_render";
  LOBYTE(v5) = *(_BYTE *)(v4 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v5, v6);
  *((_BYTE *)this + 8) = 6;
  *(_QWORD *)this = "hidden";
  LOBYTE(v7) = *(_BYTE *)(v4 + 17);
  tson::output_archive::saveValue((tson::write_buffer **)this, v7, v8);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)this, (__int64 *)&v11, v9);
  tson::output_archive::finishNode(this);
  return this;
}
