/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V?$nvp@AEAUansistring_buffer_tag@tson@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@@Z @ 0x18001A93C
 * Callers:
 *     ??$?RV?$nvp@AEAJ@tson@@V?$nvp@AEAUansistring_buffer_tag@tson@@@1@V?$nvp@AEAG@1@V21@V?$nvp@AEAI@1@V?$nvp@AEAUstring_buffer_tag@tson@@@1@V21@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@1$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@1@Z @ 0x1800190A4 (--$-RV-$nvp@AEAJ@tson@@V-$nvp@AEAUansistring_buffer_tag@tson@@@1@V-$nvp@AEAG@1@V21@V-$nvp@AEAI@1.c)
 * Callees:
 *     ??$read_string_buffer@Ustring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_buffer_tag@1@@Z @ 0x18001B148 (--$read_string_buffer@Ustring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@detail.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18002C308 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18002C344 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18002F968 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<unsigned int &>,tson::nvp<tson::string_buffer_tag &>,tson::nvp<tson::ansistring_buffer_tag &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  char v4; // r10
  _DWORD *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax

  v4 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v4;
  v8 = *(_DWORD **)(a2 + 16);
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v9) = 16;
    tson::input_archive::consume_expected_marker(this, v9, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, v8, 4uLL);
  }
  else
  {
    *v8 = 0;
  }
  v10 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v10;
  tson::input_archive::read_string_buffer<tson::string_buffer_tag>(this);
  v11 = *a4;
  *((_BYTE *)this + 24) = *((_BYTE *)a4 + 8);
  *((_QWORD *)this + 2) = v11;
  return tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this);
}
