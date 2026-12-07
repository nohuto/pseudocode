/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_K@2@V32@V?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@2@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_K@1@1$$QEAV?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_AppPrelaunch@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEAH@output_archive@tson@@QEAAAEAV01@AEAH@Z
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<tson::nvp<long &>,tson::nvp<unsigned __int64 &>,tson::nvp<unsigned __int64 &>,tson::nvp<std::vector<int> &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdx
  int **v13; // rbx
  __int64 v14; // r8
  int *v15; // rdi
  int *i; // rbx
  __int64 v17; // r8

  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a2, (__int64)a3);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, a3, v9);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, a4, v10);
  v11 = a5;
  LOBYTE(v12) = *(_BYTE *)(a5 + 8);
  *(_QWORD *)this = *(_QWORD *)a5;
  *((_BYTE *)this + 8) = v12;
  v13 = *(int ***)(v11 + 16);
  tson::output_archive::startNode(this, v12, v11);
  a5 = v13[1] - *v13;
  tson::output_archive::operator()<tson::size_tag>((__int64)this, (unsigned __int64 *)&a5);
  v15 = v13[1];
  for ( i = *v13; i != v15; ++i )
  {
    tson::output_archive::operator()<int &>((__int64)this, i, v14);
  }
  tson::output_archive::finishNode(this);
  tson::output_archive::process<tson::nvp<std::wstring &>>(this, a6, v17);
}
