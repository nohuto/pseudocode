/*
 * XREFs of ??$process@V?$nvp@AEAG@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z
 * Callers:
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAG@2@V32@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@1$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  void ***v6; // rdi
  char v7; // r10
  __int64 v8; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24[2]; // [rsp+20h] [rbp-20h]
  unsigned __int64 v25[2]; // [rsp+20h] [rbp-20h]
  unsigned __int64 v26[2]; // [rsp+20h] [rbp-20h]
  unsigned int v27; // [rsp+60h] [rbp+20h] BYREF

  v6 = (void ***)((char *)this + 144);
  v7 = *(_BYTE *)(a2 + 8);
  v8 = a3;
  *(_QWORD *)this = *(_QWORD *)a2;
  LOBYTE(a3) = 14;
  *((_BYTE *)this + 8) = v7;
  LOWORD(v27) = **(_WORD **)(a2 + 16);
  v11 = (unsigned __int16)v27;
  LOBYTE(v11) = (_WORD)v27 == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v11, a3) )
  {
    tson::write_buffer::push_back(*v6, &v27, 2uLL);
  }
  LOBYTE(v13) = 23;
  v14 = *(_QWORD *)v8;
  *((_BYTE *)this + 8) = *(_BYTE *)(v8 + 8);
  *(_QWORD *)this = v14;
  *(_OWORD *)v24 = *(_OWORD *)*(_QWORD *)(v8 + 16);
  LOBYTE(v12) = v24[0] == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v12, v13) )
  {
    tson::output_archive::write_string_bytes(this, v24[1], (void *)v24[0], v24[1]);
  }
  LOBYTE(v15) = 16;
  v16 = *a4;
  *((_BYTE *)this + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)this = v16;
  v27 = *(_DWORD *)a4[2];
  v17 = v27;
  LOBYTE(v17) = v27 == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v17, v15) )
  {
    tson::write_buffer::push_back(*v6, &v27, 4uLL);
  }
  v19 = (__int64)a5;
  LOBYTE(v18) = 24;
  v20 = *a5;
  *((_BYTE *)this + 8) = *((_BYTE *)a5 + 8);
  *(_QWORD *)this = v20;
  *(_OWORD *)v25 = *(_OWORD *)*(_QWORD *)(v19 + 16);
  LOBYTE(v19) = v25[0] == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v19, v18) )
  {
    tson::output_archive::write_string_bytes(this, v25[1], (void *)v25[0], 2 * v25[1]);
  }
  v22 = (__int64)a6;
  LOBYTE(v21) = 23;
  v23 = *a6;
  *((_BYTE *)this + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)this = v23;
  *(_OWORD *)v26 = *(_OWORD *)*(_QWORD *)(v22 + 16);
  LOBYTE(v22) = v26[0] == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v22, v21) )
  {
    tson::output_archive::write_string_bytes(this, v26[1], (void *)v26[0], v26[1]);
  }
}
