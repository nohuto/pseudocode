/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_TabTearOutEventTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_TabTearOutEventTest@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_TabTearOutEventTest &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  *((_BYTE *)this + 8) = 15;
  *(_QWORD *)this = "startSnapRegion";
  tson::output_archive::saveValue((tson::write_buffer **)this, *(unsigned int *)(v4 + 20), v5);
  *((_BYTE *)this + 8) = 13;
  *(_QWORD *)this = "endSnapRegion";
  tson::output_archive::saveValue((tson::write_buffer **)this, *(unsigned int *)(v4 + 24), v6);
  *((_BYTE *)this + 8) = 19;
  *(_QWORD *)this = "snapAssistCancelled";
  LOBYTE(v7) = *(_BYTE *)(v4 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v7, v8);
  tson::output_archive::finishNode(this);
  return this;
}
