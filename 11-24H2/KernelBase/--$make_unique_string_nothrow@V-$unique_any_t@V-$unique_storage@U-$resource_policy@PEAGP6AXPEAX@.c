/*
 * XREFs of ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800F3514
 * Callers:
 *     ?get_keypath_for_store@fc@@YAXW4store_type@1@W4store_kind@1@_KPEAG@Z @ 0x18017DD88 (-get_keypath_for_store@fc@@YAXW4store_type@1@W4store_kind@1@_KPEAG@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18010DC08 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F040 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rdi
  __int64 v7; // rbx
  _WORD *v8; // rax
  _WORD *v9; // rsi
  _QWORD *result; // rax
  __int64 v11; // rax
  char *v12; // rbx
  rsize_t v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  if ( !a2 && a3 == -1LL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  v7 = a3;
  if ( a2 )
  {
    v11 = a3;
    v12 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v11 = 0x7FFFFFFFLL;
    for ( ; v11; --v11 )
    {
      if ( !*(_WORD *)v12 )
        break;
      v12 += 2;
    }
    v7 = (v12 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v4 = v7;
  v8 = wil::details::heap_allocator::allocate(2 * v4 + 2);
  v9 = v8;
  if ( v8 )
  {
    if ( a2 )
    {
      v13 = v7;
      memcpy_s(v8, 2 * v4 + 2, a2, v13 * 2);
      v9[v13] = 0;
    }
    else
    {
      *v8 = 0;
    }
    v9[v4] = 0;
  }
  result = a1;
  *a1 = v9;
  return result;
}
