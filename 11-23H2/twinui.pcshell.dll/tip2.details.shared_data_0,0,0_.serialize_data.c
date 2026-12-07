/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@output_archive@tson@@QEAAJXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<0,0,0>::serialize_data(
        __int64 *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // al
  unsigned __int64 v9; // rcx
  _BYTE *v10; // rax
  __int64 *v11; // rdi
  __int64 *i; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  _BYTE *v18; // rax
  struct tson::output_archive *v19; // rdi
  struct tson::output_archive *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  _BYTE *v26; // rax
  struct tson::output_archive *v27; // rdi
  struct tson::output_archive *v28; // rsi
  __int64 v29; // rcx
  __int64 v31; // rdx
  __int64 string_tag; // rax
  __int128 v33; // xmm1
  __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // eax
  __int128 v37; // xmm1
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // eax
  struct wil::StoredFailureInfo *v41; // r8
  int v42; // eax
  struct tip2::test_flag *v43; // r8
  _BYTE v44[16]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v45[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v46[16]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v47[2]; // [rsp+70h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  tson::write_buffer *v49; // [rsp+90h] [rbp-70h] BYREF
  char v50; // [rsp+98h] [rbp-68h]
  __int16 v51; // [rsp+9Ah] [rbp-66h]
  _BYTE v52[4]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v53[100]; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v54; // [rsp+110h] [rbp+10h]
  int v55; // [rsp+118h] [rbp+18h]
  tson::write_buffer *v56; // [rsp+120h] [rbp+20h]

  if ( a3 )
  {
    tson::output_archive::output_archive((tson::output_archive *)&v49, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 )
    {
      v8 = *((_BYTE *)a1 + 33);
      if ( v8 )
      {
        v49 = (tson::write_buffer *)"version";
        v50 = 7;
        v44[0] = v8;
        LOBYTE(v7) = 12;
        if ( tson::output_archive::write_type(&v49, 0LL, v7) )
        {
          tson::write_buffer::push_back<unsigned char>(v56, v44);
        }
      }
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v31 = a1[1];
        if ( !v31 )
        {
          v31 = a1[3];
        }
        string_tag = tson::make_string_tag((__int64)v45, v31);
        v33 = *(_OWORD *)string_tag;
        *(_OWORD *)v47 = v33;
        v48 = *(_QWORD *)(string_tag + 16);
        v49 = (tson::write_buffer *)"name";
        v50 = 4;
        LOBYTE(v34) = (_QWORD)v33 == 0LL;
        LOBYTE(v35) = 23;
        if ( tson::output_archive::write_type(&v49, v34, v35) )
        {
          tson::output_archive::write_string_bytes((tson::output_archive *)&v49, v47[1], (void *)v33, v47[1]);
        }
      }
      v49 = (tson::write_buffer *)"log";
      v50 = 3;
      tson::output_archive::startNode((tson::output_archive *)&v49, v6, v7);
      v9 = a1[14];
      if ( v54 )
      {
        v10 = &v52[4 * v54];
      }
      else
      {
        v52[0] = 1;
        v10 = v53;
      }
      *(_DWORD *)v10 = 2;
      if ( v9 > 0xFFFF )
      {
        v36 = v55;
        if ( v55 >= 0 )
        {
          v36 = -2147483637;
        }
        v55 = v36;
      }
      v51 = v9;
      v11 = (__int64 *)a1[12];
      for ( i = &v11[a1[14]]; v11 != i; ++v11 )
      {
        v37 = *(_OWORD *)tson::make_string_tag((__int64)v46, *v11);
        *(_OWORD *)v45 = v37;
        LOBYTE(v38) = (_QWORD)v37 == 0LL;
        LOBYTE(v39) = 23;
        if ( tson::output_archive::write_type(&v49, v38, v39) )
        {
          tson::output_archive::write_string_bytes((tson::output_archive *)&v49, v45[1], (void *)v37, v45[1]);
        }
      }
      tson::output_archive::finishNode((tson::output_archive *)&v49);
      v49 = (tson::write_buffer *)"errors";
      v50 = 6;
      tson::output_archive::startNode((tson::output_archive *)&v49, v13, v14);
      v17 = a1[11];
      if ( v54 )
      {
        v18 = &v52[4 * v54];
      }
      else
      {
        v52[0] = 1;
        v18 = v53;
      }
      *(_DWORD *)v18 = 2;
      if ( v17 > 0xFFFF )
      {
        v40 = v55;
        v15 = 2147483659LL;
        if ( v55 >= 0 )
        {
          v40 = -2147483637;
        }
        v55 = v40;
      }
      v51 = v17;
      v19 = (struct tson::output_archive *)a1[9];
      v20 = (struct tson::output_archive *)((char *)v19 + 168 * a1[11]);
      while ( v19 != v20 )
      {
        tson::output_archive::startNode((tson::output_archive *)&v49, v15, v16);
        tson::save_nothrow((tson *)&v49, v19, v41);
        tson::output_archive::finishNode((tson::output_archive *)&v49);
        v19 = (struct tson::output_archive *)((char *)v19 + 168);
      }
      tson::output_archive::finishNode((tson::output_archive *)&v49);
      v49 = (tson::write_buffer *)"flags";
      v50 = 5;
      tson::output_archive::startNode((tson::output_archive *)&v49, v21, v22);
      v25 = a1[17];
      if ( v54 )
      {
        v26 = &v52[4 * v54];
      }
      else
      {
        v52[0] = 1;
        v26 = v53;
      }
      *(_DWORD *)v26 = 2;
      if ( v25 > 0xFFFF )
      {
        v42 = v55;
        v23 = 2147483659LL;
        if ( v55 >= 0 )
        {
          v42 = -2147483637;
        }
        v55 = v42;
      }
      v51 = v25;
      v27 = (struct tson::output_archive *)a1[15];
      v28 = (struct tson::output_archive *)((char *)v27 + 104 * a1[17]);
      while ( v27 != v28 )
      {
        tson::output_archive::startNode((tson::output_archive *)&v49, v23, v24);
        tson::save_nothrow((tson *)&v49, v27, v43);
        tson::output_archive::finishNode((tson::output_archive *)&v49);
        v27 = (struct tson::output_archive *)((char *)v27 + 104);
      }
      tson::output_archive::finishNode((tson::output_archive *)&v49);
    }
    v29 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v29, &v49, a3, 0LL, 0LL) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16396;
        a1[21] = 0LL;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, tson::write_buffer **, _QWORD))(*(_QWORD *)v29 + 8LL))(v29, &v49, a3);
    }
    if ( (int)tson::output_archive::finish((tson::output_archive *)&v49) >= 0 )
    {
      return *((_QWORD *)a2 + 258);
    }
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
