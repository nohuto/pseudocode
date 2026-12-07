/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@V01@V01@V?$nvp@AEAI@1@V01@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAI@1@0@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_SearchSpartanMitigationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  char v7; // r10
  char v10; // dl
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8

  v7 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v7;
  LOBYTE(a2) = **(_BYTE **)(a2 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, a2, a3);
  v10 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v10;
  LOBYTE(v11) = **(_BYTE **)(a3 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v11, v12);
  v13 = *a4;
  *((_BYTE *)this + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)this = v13;
  LOBYTE(v14) = *(_BYTE *)a4[2];
  tson::output_archive::saveValue((tson::write_buffer **)this, v14, v15);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)this, a5, v16);
  v17 = (__int64)a6;
  v18 = *a6;
  *((_BYTE *)this + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)this = v18;
  LOBYTE(v17) = *(_BYTE *)a6[2];
  tson::output_archive::saveValue((tson::write_buffer **)this, v17, v19);
  return this;
}
