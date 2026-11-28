/*
 * XREFs of ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180081430
 * Callers:
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080660 (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080C24 (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?start_node@json_writer@details@tson@@QEAAXXZ @ 0x180080E60 (-start_node@json_writer@details@tson@@QEAAXXZ.c)
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 *     ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800BA3EC (--$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800FBBFC (--$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800FD1F0 (--$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171B6C (--$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171BDC (--$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171C54 (--$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171CC8 (--$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171D3C (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171DB4 (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?WriteString@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x180081A10 (-WriteString@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180081B10 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180081B94 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180081C1C (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800BA580 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA5D8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126210 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall tson::details::json_writer::write_name(tson::details::json_writer *this)
{
  __int64 v1; // rax
  char *v3; // r15
  __int64 v4; // rbp
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  bool v9; // zf
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  __int64 v13; // rbx
  char v14; // si
  unsigned __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  char *v19; // rcx
  const char *v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rbp
  unsigned __int64 v25; // rax
  char *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  wil::details::in1diag3 *v33; // rcx
  char v34; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 24);
  if ( v1 )
  {
    v3 = (char *)this + 4 * v1 + 88;
  }
  else
  {
    *((_BYTE *)this + 88) = 1;
    v3 = (char *)this + 92;
  }
  if ( *(_DWORD *)v3 == 2 )
  {
    v4 = *((_QWORD *)this + 4);
    v5 = (_QWORD *)((char *)this + 32);
    v6 = (_QWORD *)((char *)this + 24);
    if ( v4 == *((_QWORD *)this + 3) )
    {
      *((_BYTE *)this + 60) = 1;
      goto LABEL_19;
    }
    v7 = *(_QWORD *)(v4 - 16);
    if ( !*(_BYTE *)(v4 - 8) )
    {
      v8 = *(_QWORD *)this;
      if ( v7 )
      {
        v9 = (v7 & 1) == 0;
        v10 = *(_QWORD *)(v8 + 2080);
        if ( v9 )
        {
          if ( *(_QWORD *)(v8 + 2072) < v10 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
            *(_BYTE *)(*(_QWORD *)(v8 + 2072))++ = 44;
          v11 = *(_QWORD *)this;
          if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) >= *(_QWORD *)(*(_QWORD *)this + 2080LL)
            && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
          {
            goto LABEL_13;
          }
          **(_BYTE **)(v11 + 2072) = 10;
        }
        else
        {
          if ( *(_QWORD *)(v8 + 2072) < v10 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
            *(_BYTE *)(*(_QWORD *)(v8 + 2072))++ = 58;
          v11 = *(_QWORD *)this;
          if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) >= *(_QWORD *)(*(_QWORD *)this + 2080LL)
            && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
          {
            goto LABEL_13;
          }
          **(_BYTE **)(v11 + 2072) = 32;
        }
        ++*(_QWORD *)(v11 + 2072);
LABEL_13:
        v5 = (_QWORD *)((char *)this + 32);
        v6 = (_QWORD *)((char *)this + 24);
        goto LABEL_14;
      }
      if ( *(_QWORD *)(v8 + 2072) >= *(_QWORD *)(v8 + 2080) )
      {
        if ( !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
        {
LABEL_14:
          if ( (*(_BYTE *)(v4 - 16) & 1) == 0 )
          {
            v12 = *v5 - *v6;
            v13 = *(_QWORD *)this;
            v14 = *((_BYTE *)this + 64);
            v15 = *((unsigned int *)this + 17) * (v12 >> 4);
            if ( *(_QWORD *)(*(_QWORD *)this + 2080LL) - *(_QWORD *)(*(_QWORD *)this + 2072LL) < v15
              && !tson::write_buffer::reserve(*(tson::write_buffer **)this, v15) )
            {
              wil::details::in1diag3::_FailFastImmediate_Unexpected(v33);
            }
            for ( ; v15; --v15 )
              *(_BYTE *)(*(_QWORD *)(v13 + 2072))++ = v14;
          }
          goto LABEL_18;
        }
        v5 = (_QWORD *)((char *)this + 32);
        v6 = (_QWORD *)((char *)this + 24);
      }
      *(_BYTE *)(*(_QWORD *)(v8 + 2072))++ = 10;
      goto LABEL_14;
    }
    if ( v7 )
    {
      v31 = *(_QWORD *)this;
      v34 = 44;
      tson::write_buffer::push_back<char>(v31, &v34);
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
        goto LABEL_68;
      v32 = *(_QWORD *)this;
      v34 = 32;
      tson::write_buffer::push_back<char>(v32, &v34);
    }
    if ( (*((_BYTE *)this + 72) & 1) != 0 )
    {
LABEL_18:
      ++*(_QWORD *)(v4 - 16);
LABEL_19:
      if ( (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) < 16 )
        rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>((char *)this + 8);
      v16 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = v16 + 16;
      *(_QWORD *)v16 = 0LL;
      *(_BYTE *)(v16 + 8) = 1;
      v17 = *(_QWORD *)this;
      if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) < *(_QWORD *)(*(_QWORD *)this + 2080LL)
        || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
      {
        *(_BYTE *)(*(_QWORD *)(v17 + 2072))++ = 91;
      }
      v18 = *((_QWORD *)this + 24);
      if ( v18 )
      {
        v19 = (char *)this + 4 * v18 + 88;
      }
      else
      {
        *((_BYTE *)this + 88) = 1;
        v19 = (char *)this + 92;
      }
      *(_DWORD *)v19 = 3;
      goto LABEL_26;
    }
LABEL_68:
    v28 = *(_QWORD *)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) < *(_QWORD *)(*(_QWORD *)this + 2080LL)
      || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v28 + 2072))++ = 10;
    }
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(this);
    goto LABEL_18;
  }
  if ( !*(_DWORD *)v3 )
  {
    if ( v1 )
    {
      v26 = (char *)this + 4 * v1 + 88;
    }
    else
    {
      *((_BYTE *)this + 88) = 1;
      v26 = (char *)this + 92;
    }
    *(_DWORD *)v26 = 1;
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartObject(this);
  }
LABEL_26:
  if ( *(_DWORD *)v3 == 3 )
    return;
  v20 = "-";
  v21 = -1LL;
  if ( *((_QWORD *)this + 10) )
    v20 = (const char *)*((_QWORD *)this + 10);
  do
    ++v21;
  while ( v20[v21] );
  v22 = *((_QWORD *)this + 4);
  if ( v22 == *((_QWORD *)this + 3) )
  {
    *((_BYTE *)this + 60) = 1;
    goto LABEL_46;
  }
  v23 = *(_QWORD *)(v22 - 16);
  if ( *(_BYTE *)(v22 - 8) )
  {
    if ( v23 )
    {
      v29 = *(_QWORD *)this;
      v34 = 44;
      tson::write_buffer::push_back<char>(v29, &v34);
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
      {
LABEL_65:
        v27 = *(_QWORD *)this;
        v34 = 10;
        tson::write_buffer::push_back<char>(v27, &v34);
        goto LABEL_44;
      }
      v30 = *(_QWORD *)this;
      v34 = 32;
      tson::write_buffer::push_back<char>(v30, &v34);
    }
    if ( (*((_BYTE *)this + 72) & 1) != 0 )
      goto LABEL_45;
    goto LABEL_65;
  }
  v24 = *(_QWORD *)this;
  if ( !v23 )
  {
    if ( *(_QWORD *)(v24 + 2072) >= *(_QWORD *)(v24 + 2080)
      && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
    {
      goto LABEL_43;
    }
    goto LABEL_41;
  }
  v9 = (v23 & 1) == 0;
  v25 = *(_QWORD *)(v24 + 2080);
  if ( v9 )
  {
    if ( *(_QWORD *)(v24 + 2072) < v25 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
      *(_BYTE *)(*(_QWORD *)(v24 + 2072))++ = 44;
    v24 = *(_QWORD *)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) >= *(_QWORD *)(*(_QWORD *)this + 2080LL)
      && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
    {
      goto LABEL_43;
    }
LABEL_41:
    **(_BYTE **)(v24 + 2072) = 10;
    goto LABEL_42;
  }
  if ( *(_QWORD *)(v24 + 2072) < v25 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
    *(_BYTE *)(*(_QWORD *)(v24 + 2072))++ = 58;
  v24 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) < *(_QWORD *)(*(_QWORD *)this + 2080LL)
    || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
  {
    **(_BYTE **)(v24 + 2072) = 32;
LABEL_42:
    ++*(_QWORD *)(v24 + 2072);
  }
LABEL_43:
  if ( (*(_BYTE *)(v22 - 16) & 1) == 0 )
LABEL_44:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(this);
LABEL_45:
  ++*(_QWORD *)(v22 - 16);
LABEL_46:
  rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString(
    this,
    v20,
    (unsigned int)v21);
}
