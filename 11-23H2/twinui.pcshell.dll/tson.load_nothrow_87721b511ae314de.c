/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callees:
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z
 *     ??$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_tag@1@@Z
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

void __fastcall tson::load_nothrow(tson *this, struct tson::input_archive *a2, struct tip2::test_flag *a3)
{
  _WORD *v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  char *v15; // rax
  char v16; // cl
  __int64 v17; // rdx
  __int64 v18; // r8
  char *v19; // rax
  char v20; // cl
  char v21; // al
  __int16 v22; // ax
  __int64 v23; // rdx
  size_t v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  void *v33; // rax
  unsigned __int8 v34; // dl
  void *v35; // rax
  unsigned __int8 v36; // dl
  void *v37; // rax
  _QWORD v38[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v39; // [rsp+30h] [rbp-20h] BYREF
  SIZE_T cb; // [rsp+38h] [rbp-18h]
  char v41; // [rsp+40h] [rbp-10h]
  void *v42; // [rsp+80h] [rbp+30h] BYREF

  v38[1] = 64LL;
  *((_QWORD *)a2 + 1) = (char *)a2 + 40;
  v3 = (_WORD *)((char *)a2 + 16);
  v38[0] = (char *)a2 + 40;
  *((_BYTE *)this + 24) = 6;
  *((_QWORD *)this + 2) = "reason";
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v6) = 14;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v6, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, a2, 2uLL);
  }
  else
  {
    *(_WORD *)a2 = 0;
  }
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "name";
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v6, (__int64)v38);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "type";
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v7) = 14;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v7, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, v3, 2uLL);
  }
  else
  {
    *v3 = 0;
  }
  v8 = (unsigned __int16)*v3;
  if ( v8 > 0x11 )
  {
    v28 = v8 - 18;
    if ( !v28 )
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
      {
        LOBYTE(v26) = 14;
        goto LABEL_70;
      }
LABEL_72:
      v22 = 0;
LABEL_73:
      *((_WORD *)a2 + 12) = v22;
      return;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
      {
        LOBYTE(v25) = 18;
        goto LABEL_33;
      }
LABEL_34:
      *((_DWORD *)a2 + 6) = 0;
      return;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
      {
        LOBYTE(v23) = 19;
        goto LABEL_30;
      }
LABEL_64:
      v37 = 0LL;
      goto LABEL_65;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
      {
        LOBYTE(v23) = 20;
        goto LABEL_30;
      }
      goto LABEL_64;
    }
    v32 = v31 - 9;
    if ( !v32 )
    {
      v42 = 0LL;
      *((_QWORD *)this + 2) = "value";
      *((_BYTE *)this + 24) = 5;
      v39 = 0LL;
      cb = 0LL;
      v41 = 0;
      tson::input_archive::read_string_two_phase<tson::ansistring_tag>(this, v7, (__int64)&v39);
      if ( cb )
      {
        v35 = CoTaskMemAlloc(cb);
        wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
          &v42,
          v35);
        if ( v42 )
        {
          v39 = v42;
          tson::input_archive::read_string_two_phase<tson::ansistring_tag>(this, v36, (__int64)&v39);
          goto LABEL_59;
        }
        if ( *((int *)this + 2) >= 0 )
        {
          *((_DWORD *)this + 2) = -2147024882;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        &v42,
        0LL);
      goto LABEL_59;
    }
    if ( v32 != 1 )
    {
      goto LABEL_45;
    }
    v42 = 0LL;
    *((_QWORD *)this + 2) = "value";
    *((_BYTE *)this + 24) = 5;
    v39 = 0LL;
    cb = 0LL;
    v41 = 0;
    tson::input_archive::read_string_two_phase<tson::string_tag>(this, v7, (__int64)&v39);
    if ( cb )
    {
      v33 = CoTaskMemAlloc(2 * cb);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v42,
        v33);
      if ( v42 )
      {
        v39 = v42;
        tson::input_archive::read_string_two_phase<tson::string_tag>(this, v34, (__int64)&v39);
LABEL_59:
        v37 = v42;
LABEL_65:
        *((_QWORD *)a2 + 3) = v37;
        return;
      }
      if ( *((int *)this + 2) >= 0 )
      {
        *((_DWORD *)this + 2) = -2147024882;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v42,
      0LL);
    goto LABEL_59;
  }
  if ( v8 == 17 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v27) = 12;
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v27, 2147944029LL);
      tson::read_buffer::consume<unsigned char>(*(_QWORD *)this, (_BYTE *)a2 + 24);
      return;
    }
    goto LABEL_19;
  }
  if ( !*v3 )
  {
    return;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v26) = 13;
LABEL_70:
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v26, 2147944029LL);
      v24 = 2LL;
      goto LABEL_71;
    }
    goto LABEL_72;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v25) = 17;
LABEL_33:
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v25, 2147944029LL);
      v24 = 4LL;
      goto LABEL_71;
    }
    goto LABEL_34;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v23) = 21;
LABEL_30:
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v23, 2147944029LL);
      v24 = 8LL;
LABEL_71:
      tson::read_buffer::consume_n(*(tson::read_buffer **)this, (char *)a2 + 24, v24);
      return;
    }
    goto LABEL_64;
  }
  v12 = v11 - 6;
  if ( !v12 )
  {
    LOBYTE(v42) = 0;
    *((_QWORD *)this + 2) = "value";
    *((_BYTE *)this + 24) = 5;
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v17) = 10;
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v17, 2147944029LL);
      v18 = *(_QWORD *)this;
      v19 = *(char **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v19 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        v20 = *v19;
        *(_QWORD *)(v18 + 8) = v19 + 1;
        v21 = v20 != 0;
        goto LABEL_25;
      }
      *(_BYTE *)(v18 + 24) = 1;
    }
    v21 = (char)v42;
LABEL_25:
    if ( v21 )
    {
      v22 = -1;
    }
    else
    {
      v22 = 0;
    }
    goto LABEL_73;
  }
  if ( v12 == 5 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v13) = 11;
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v13, 2147944029LL);
      v14 = *(_QWORD *)this;
      v15 = *(char **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v15 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_BYTE *)(v14 + 24) = 1;
      }
      else
      {
        v16 = *v15;
        *(_QWORD *)(v14 + 8) = v15 + 1;
        *((_BYTE *)a2 + 24) = v16;
      }
      return;
    }
LABEL_19:
    *((_BYTE *)a2 + 24) = 0;
    return;
  }
LABEL_45:
  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147024119;
  }
}
