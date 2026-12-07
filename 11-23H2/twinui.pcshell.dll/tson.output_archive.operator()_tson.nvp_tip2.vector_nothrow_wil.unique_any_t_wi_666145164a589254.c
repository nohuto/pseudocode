/*
 * XREFs of ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

tson *__fastcall tson::output_archive::operator()<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  char v4; // r10
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rdi
  __int64 i; // rsi
  _OWORD *string_tag; // rax
  __int64 v16; // r8
  void *v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  struct tson::output_archive *v28; // rdi
  __int64 v29; // rsi
  struct wil::StoredFailureInfo *v30; // r8
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  struct tson::output_archive *v39; // rdi
  __int64 v40; // rsi
  struct tip2::test_flag *v41; // r8
  unsigned __int64 v43[2]; // [rsp+20h] [rbp-58h]
  _BYTE v44[32]; // [rsp+40h] [rbp-38h] BYREF

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v4;
  v8 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  v9 = *((_QWORD *)this + 16);
  v10 = 4LL;
  v11 = *(_QWORD *)(v8 + 16);
  if ( v9 )
  {
    v12 = 4 * v9;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v12 = 4LL;
  }
  *(_DWORD *)((char *)this + v12 + 24) = 2;
  if ( v11 > 0xFFFF && *((int *)this + 34) >= 0 )
  {
    *((_DWORD *)this + 34) = -2147483637;
  }
  *((_WORD *)this + 5) = v11;
  v13 = *(__int64 **)v8;
  for ( i = *(_QWORD *)v8 + 8LL * *(_QWORD *)(v8 + 16); v13 != (__int64 *)i; ++v13 )
  {
    string_tag = (_OWORD *)tson::make_string_tag((__int64)v44, *v13);
    LOBYTE(v16) = 23;
    *(_OWORD *)v43 = *string_tag;
    v17 = *(void **)string_tag;
    LOBYTE(v18) = *(_QWORD *)string_tag == 0LL;
    if ( tson::output_archive::write_type((tson::write_buffer **)this, v18, v16) )
    {
      tson::output_archive::write_string_bytes(this, v43[1], v17, v43[1]);
    }
  }
  tson::output_archive::finishNode(this);
  v19 = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = v19;
  v20 = *(_QWORD *)(a3 + 16);
  tson::output_archive::startNode(this, v21, v22);
  v25 = *((_QWORD *)this + 16);
  v26 = *(_QWORD *)(v20 + 16);
  if ( v25 )
  {
    v27 = 4 * v25;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v27 = 4LL;
  }
  *(_DWORD *)((char *)this + v27 + 24) = 2;
  if ( v26 > 0xFFFF && *((int *)this + 34) >= 0 )
  {
    *((_DWORD *)this + 34) = -2147483637;
  }
  *((_WORD *)this + 5) = v26;
  v28 = *(struct tson::output_archive **)v20;
  v29 = *(_QWORD *)v20 + 168LL * *(_QWORD *)(v20 + 16);
  while ( v28 != (struct tson::output_archive *)v29 )
  {
    tson::output_archive::startNode(this, v23, v24);
    tson::save_nothrow(this, v28, v30);
    tson::output_archive::finishNode(this);
    v28 = (struct tson::output_archive *)((char *)v28 + 168);
  }
  tson::output_archive::finishNode(this);
  v31 = *a4;
  *((_BYTE *)this + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)this = v31;
  v32 = a4[2];
  tson::output_archive::startNode(this, v33, v34);
  v37 = *((_QWORD *)this + 16);
  v38 = *(_QWORD *)(v32 + 16);
  if ( v37 )
  {
    v10 = 4 * v37;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
  }
  *(_DWORD *)((char *)this + v10 + 24) = 2;
  if ( v38 > 0xFFFF && *((int *)this + 34) >= 0 )
  {
    *((_DWORD *)this + 34) = -2147483637;
  }
  *((_WORD *)this + 5) = v38;
  v39 = *(struct tson::output_archive **)v32;
  v40 = *(_QWORD *)v32 + 104LL * *(_QWORD *)(v32 + 16);
  while ( v39 != (struct tson::output_archive *)v40 )
  {
    tson::output_archive::startNode(this, v35, v36);
    tson::save_nothrow(this, v39, v41);
    tson::output_archive::finishNode(this);
    v39 = (struct tson::output_archive *)((char *)v39 + 104);
  }
  tson::output_archive::finishNode(this);
  return this;
}
