/*
 * XREFs of ??$save_nothrow@AEAU_tip_TaskViewShowTest@SwitcherTip@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_TaskViewShowTest@SwitcherTip@@@0@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEAH@output_archive@tson@@QEAAAEAV01@AEAH@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::save_nothrow<SwitcherTip::_tip_TaskViewShowTest &>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  *((_BYTE *)this + 8) = 5;
  *(_QWORD *)this = "shown";
  LOBYTE(v5) = *(_BYTE *)(v4 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v5, v6);
  *((_BYTE *)this + 8) = 15;
  *(_QWORD *)this = "switchItemCount";
  tson::output_archive::operator()<int &>((__int64)this, (int *)(v4 + 20), v7);
  *((_BYTE *)this + 8) = 12;
  *(_QWORD *)this = "monitorCount";
  tson::output_archive::operator()<int &>((__int64)this, (int *)(v4 + 24), v8);
  *((_BYTE *)this + 8) = 12;
  *(_QWORD *)this = "invokeMethod";
  tson::output_archive::saveValue((tson::write_buffer **)this, *(unsigned int *)(v4 + 28), v9);
  tson::output_archive::finishNode(this);
}
