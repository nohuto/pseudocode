/*
 * XREFs of ?write_name@output_archive@tson@@AEAA_N_N@Z
 * Callers:
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 * Callees:
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

char __fastcall tson::output_archive::write_name(tson::output_archive *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  char v4; // bp
  __int64 v6; // rsi
  int v7; // eax
  tson::write_buffer *v8; // rbx
  tson::write_buffer *v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  size_t v13; // rsi
  const void *v14; // r14
  void *v15; // rcx
  size_t v16; // rbp
  tson::write_buffer *v17; // rcx
  tson::write_buffer *v18; // rcx
  char v19; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 16);
  v4 = a2;
  if ( v3 )
  {
    v6 = 4 * v3;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v6 = 4LL;
  }
  v7 = *(_DWORD *)((char *)this + v6 + 24);
  if ( v7 == 2 )
  {
    *(_DWORD *)((char *)this + v6 + 24) = 3;
    v18 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v19 = 3;
    tson::write_buffer::push_back<enum tson::details::archive_marker>(v18, &v19);
    tson::write_buffer::push_back(*((void ***)this + 18), (char *)this + 10, 2uLL);
    *((_WORD *)this + 5) = 0;
  }
  else if ( !v7 )
  {
    *(_DWORD *)((char *)this + v6 + 24) = 1;
    v17 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v19 = 1;
    tson::write_buffer::push_back<enum tson::details::archive_marker>(v17, &v19);
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( *(_DWORD *)((char *)this + v6 + 24) == 3 )
  {
    return 1;
  }
  if ( !v4 )
  {
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v10 = (tson::write_buffer *)*((_QWORD *)this + 18);
    *((_QWORD *)this + 2) = *((_QWORD *)v10 + 259) - *((_QWORD *)v10 + 258);
    if ( *((_QWORD *)v10 + 259) < *((_QWORD *)v10 + 260) || tson::write_buffer::reserve(v10, 1uLL) )
    {
      *(_BYTE *)(*((_QWORD *)v10 + 259))++ = 5;
    }
    v11 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v11 + 2072) < *(_QWORD *)(v11 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v11 + 2072))++ = *((_BYTE *)this + 8);
    }
    v12 = *((_QWORD *)this + 18);
    v13 = *((unsigned __int8 *)this + 8);
    v14 = *(const void **)this;
    if ( *(_QWORD *)(v12 + 2080) - *(_QWORD *)(v12 + 2072) < v13
      && !tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), *((unsigned __int8 *)this + 8)) )
    {
      goto LABEL_24;
    }
    v15 = *(void **)(v12 + 2072);
    v16 = *(_QWORD *)(v12 + 2080) - (_QWORD)v15;
    if ( v13 )
    {
      if ( !v15 )
      {
        goto LABEL_36;
      }
      if ( v14 && v16 >= v13 )
      {
        memcpy_0(v15, v14, v13);
        goto LABEL_23;
      }
      memset_0(v15, 0, *(_QWORD *)(v12 + 2080) - (_QWORD)v15);
      if ( v14 )
      {
        if ( v16 >= v13 )
        {
          goto LABEL_23;
        }
        *(_DWORD *)_o__errno(v15, a2, a3) = 34;
      }
      else
      {
LABEL_36:
        *(_DWORD *)_o__errno(v15, a2, a3) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_23:
    *(_QWORD *)(v12 + 2072) += v13;
LABEL_24:
    *(_QWORD *)this = 0LL;
    return 1;
  }
  *(_QWORD *)this = 0LL;
  v8 = (tson::write_buffer *)*((_QWORD *)this + 18);
  if ( *((_QWORD *)v8 + 259) < *((_QWORD *)v8 + 260) || tson::write_buffer::reserve(v8, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)v8 + 259))++ = 6;
  }
  return 0;
}
