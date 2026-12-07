/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_SmartFillTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_SmartFillTest@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_SmartFillTest &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(unsigned int **)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  *((_BYTE *)this + 8) = 15;
  *(_QWORD *)this = "anchorLocations";
  tson::output_archive::saveValue((tson::write_buffer **)this, v4[16], v5);
  *((_BYTE *)this + 8) = 31;
  *(_QWORD *)this = "fillToHorizontalAnchorLocations";
  tson::output_archive::saveValue((tson::write_buffer **)this, v4[22], v6);
  *((_BYTE *)this + 8) = 29;
  *(_QWORD *)this = "fillToVerticalAnchorLocations";
  tson::output_archive::saveValue((tson::write_buffer **)this, v4[28], v7);
  tson::output_archive::finishNode(this);
  return this;
}
