/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V?$nvp@AEAJ@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000$$QEAV?$nvp@AEAJ@1@0@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEA_J@2@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEA_J@1@000000$$QEAV?$nvp@AEAJ@1@0@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<bool &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7)
{
  char v8; // r10
  char v11; // dl
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8

  v8 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v8;
  LOBYTE(a2) = **(_BYTE **)(a2 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, a2, a3);
  v11 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v11;
  LOBYTE(v12) = **(_BYTE **)(a3 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v12, v13);
  v14 = *a4;
  *((_BYTE *)this + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)this = v14;
  LOBYTE(v15) = *(_BYTE *)a4[2];
  tson::output_archive::saveValue((tson::write_buffer **)this, v15, v16);
  v17 = a5;
  v18 = *(_QWORD *)a5;
  *((_BYTE *)this + 8) = *(_BYTE *)(a5 + 8);
  *(_QWORD *)this = v18;
  LOBYTE(v17) = **(_BYTE **)(a5 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v17, v19);
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a6, v20);
  v21 = a7;
  v22 = *(_QWORD *)a7;
  *((_BYTE *)this + 8) = *(_BYTE *)(a7 + 8);
  *(_QWORD *)this = v22;
  LOBYTE(v21) = **(_BYTE **)(a7 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v21, v23);
}
