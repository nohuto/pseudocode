/*
 * XREFs of ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  unsigned __int64 v6[2]; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = *(_BYTE *)(a2 + 8);
  LOBYTE(a3) = 23;
  *(_QWORD *)this = v4;
  *(_OWORD *)v6 = *(_OWORD *)(a2 + 16);
  LOBYTE(a2) = v6[0] == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, a2, a3) )
  {
    tson::output_archive::write_string_bytes(this, v6[1], (void *)v6[0], v6[1]);
  }
  return this;
}
