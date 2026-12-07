/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  __int128 *string_tag; // rax
  void ***v6; // rdi
  __int64 v7; // r8
  __int128 v8; // xmm0
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // r14
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  char v24; // r14
  void **v25; // rbx
  rsize_t v26; // r8
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  __int128 *v31; // rax
  __int64 v32; // r8
  __int128 v33; // xmm1
  void *v34; // rdi
  __int64 v35; // rdx
  void *v36; // rdx
  void *v37; // r9
  __int128 *v38; // rax
  __int64 v39; // r8
  __int128 v40; // xmm1
  __int64 v41; // rdx
  _BYTE v42[40]; // [rsp+20h] [rbp-40h] BYREF
  void *v43[2]; // [rsp+48h] [rbp-18h]
  double v44; // [rsp+90h] [rbp+30h] BYREF

  string_tag = (__int128 *)tson::make_string_tag((__int64)v42, *((_QWORD *)a2 + 1));
  v6 = (void ***)((char *)this + 144);
  LOBYTE(v7) = 14;
  v8 = *string_tag;
  *((_BYTE *)this + 8) = 6;
  *(_QWORD *)this = "reason";
  LOWORD(v44) = *(_WORD *)a2;
  *(_OWORD *)v43 = v8;
  LOBYTE(v9) = LOWORD(v44) == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v9, v7) )
  {
    tson::write_buffer::push_back(*v6, &v44, 2uLL);
  }
  v12 = v43[0];
  v13 = v43[0] == 0LL;
  *(_QWORD *)this = "name";
  LOBYTE(v11) = 23;
  *((_BYTE *)this + 8) = 4;
  LOBYTE(v10) = v13;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v10, v11) )
  {
    tson::output_archive::write_string_bytes(this, (__int64)v43[1], v12, (rsize_t)v43[1]);
  }
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "type";
  LOBYTE(v15) = 14;
  LOWORD(v44) = *((_WORD *)a2 + 8);
  LOBYTE(v14) = LOWORD(v44) == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v14, v15) )
  {
    tson::write_buffer::push_back(*v6, &v44, 2uLL);
  }
  v18 = *((unsigned __int16 *)a2 + 8);
  if ( v18 > 0x12 )
  {
    v27 = v18 - 19;
    if ( !v27 )
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      tson::output_archive::saveValue((tson::write_buffer **)this, *((unsigned int *)a2 + 6), v17);
      return;
    }
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 9;
        if ( v30 )
        {
          if ( v30 != 1 )
          {
            return;
          }
          v31 = (__int128 *)tson::make_string_tag((__int64)v42, *((_QWORD *)a2 + 3));
          LOBYTE(v32) = 24;
          v33 = *v31;
          *((_BYTE *)this + 8) = 5;
          *(_QWORD *)this = "value";
          v34 = (void *)v33;
          *(_OWORD *)v43 = v33;
          LOBYTE(v35) = (_QWORD)v33 == 0LL;
          if ( !tson::output_archive::write_type((tson::write_buffer **)this, v35, v32) )
          {
            return;
          }
          v36 = v43[1];
          v37 = (void *)(2 * (__int64)v43[1]);
        }
        else
        {
          v38 = (__int128 *)tson::make_string_tag((__int64)v42, *((_QWORD *)a2 + 3));
          LOBYTE(v39) = 23;
          v40 = *v38;
          *((_BYTE *)this + 8) = 5;
          *(_QWORD *)this = "value";
          v34 = (void *)v40;
          *(_OWORD *)v43 = v40;
          LOBYTE(v41) = (_QWORD)v40 == 0LL;
          if ( !tson::output_archive::write_type((tson::write_buffer **)this, v41, v39) )
          {
            return;
          }
          v36 = v43[1];
          v37 = v43[1];
        }
        tson::output_archive::write_string_bytes(this, (__int64)v36, v34, (rsize_t)v37);
        return;
      }
      LOBYTE(v17) = 20;
    }
    else
    {
      LOBYTE(v17) = 19;
    }
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v44 = *((double *)a2 + 3);
    LOBYTE(v16) = *(_QWORD *)&v44 == 0LL;
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v16, v17) )
    {
      return;
    }
    v26 = 8LL;
LABEL_29:
    tson::write_buffer::push_back(*v6, &v44, v26);
    return;
  }
  if ( v18 == 18 )
  {
    LOBYTE(v17) = 14;
    goto LABEL_27;
  }
  v19 = v18 - 2;
  if ( !v19 )
  {
    LOBYTE(v17) = 13;
LABEL_27:
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOWORD(v44) = *((_WORD *)a2 + 12);
    LOBYTE(v16) = LOWORD(v44) == 0;
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v16, v17) )
    {
      return;
    }
    v26 = 2LL;
    goto LABEL_29;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOBYTE(v17) = 17;
    LODWORD(v44) = *((_DWORD *)a2 + 6);
    LOBYTE(v16) = LODWORD(v44) == 0;
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v16, v17) )
    {
      return;
    }
    v26 = 4LL;
    goto LABEL_29;
  }
  v21 = v20 - 2;
  if ( !v21 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOBYTE(v17) = 21;
    v44 = *((double *)a2 + 3);
    LOBYTE(v16) = v44 == 0.0;
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v16, v17) )
    {
      return;
    }
    v26 = 8LL;
    goto LABEL_29;
  }
  v22 = v21 - 6;
  if ( v22 )
  {
    v23 = v22 - 5;
    if ( v23 )
    {
      if ( v23 == 1 )
      {
        *((_BYTE *)this + 8) = 5;
        *(_QWORD *)this = "value";
        LOBYTE(v17) = 12;
        LOBYTE(v44) = *((_BYTE *)a2 + 24);
        LOBYTE(v16) = LOBYTE(v44) == 0;
        if ( tson::output_archive::write_type((tson::write_buffer **)this, v16, v17) )
        {
          tson::write_buffer::push_back<unsigned char>((tson::write_buffer *)*v6, &v44);
        }
      }
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      LOBYTE(v17) = 11;
      v24 = *((_BYTE *)a2 + 24);
      LOBYTE(v16) = v24 == 0;
      if ( tson::output_archive::write_type((tson::write_buffer **)this, v16, v17) )
      {
        v25 = *v6;
        if ( (*v6)[259] < (*v6)[260] || tson::write_buffer::reserve((tson::write_buffer *)*v6, 1uLL) )
        {
          *(_BYTE *)v25[259] = v24;
          v25[259] = (char *)v25[259] + 1;
        }
      }
    }
  }
  else
  {
    v13 = *((_WORD *)a2 + 12) == 0;
    *(_QWORD *)this = "value";
    LOBYTE(v16) = !v13;
    *((_BYTE *)this + 8) = 5;
    tson::output_archive::saveValue((tson::write_buffer **)this, v16, v17);
  }
}
