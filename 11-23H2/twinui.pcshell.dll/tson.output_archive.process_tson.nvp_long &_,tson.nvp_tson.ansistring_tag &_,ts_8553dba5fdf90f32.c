/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAG@2@V32@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@1$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAG@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<long &>,tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  __int64 v8; // rdi
  char v9; // r10
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned __int64 v16[2]; // [rsp+30h] [rbp-28h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  v8 = a3;
  v9 = *(_BYTE *)(a2 + 8);
  LOBYTE(a3) = 17;
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v9;
  v17 = **(_DWORD **)(a2 + 16);
  v12 = v17;
  LOBYTE(v12) = v17 == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v12, a3) )
  {
    tson::write_buffer::push_back(*((void ***)this + 18), &v17, 4uLL);
  }
  LOBYTE(v14) = 23;
  v15 = *(_QWORD *)v8;
  *((_BYTE *)this + 8) = *(_BYTE *)(v8 + 8);
  *(_QWORD *)this = v15;
  *(_OWORD *)v16 = *(_OWORD *)*(_QWORD *)(v8 + 16);
  LOBYTE(v13) = v16[0] == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v13, v14) )
  {
    tson::output_archive::write_string_bytes(this, v16[1], (void *)v16[0], v16[1]);
  }
  tson::output_archive::process<tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
    this,
    a4,
    a5,
    a6,
    a7,
    a8);
}
