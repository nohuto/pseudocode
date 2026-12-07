/*
 * XREFs of ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEADPEADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YAPEADPEAD00AEAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(
        __int64 *a1,
        size_t a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  size_t v6; // rax
  _BYTE *v7; // rdi
  _BYTE *v8; // rdx
  _BYTE *v9; // r9
  volatile signed __int32 *v10; // rsi
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rcx
  unsigned __int64 v13; // rcx
  _BYTE *result; // rax

  v4 = a1[5];
  v5 = *(_QWORD *)(v4 + 1040);
  if ( v5 < a2 )
  {
    v7 = operator new(a2);
  }
  else
  {
    v6 = v5 - a2;
    *(_QWORD *)(v4 + 1040) = v6;
    v7 = (_BYTE *)(v6 + v4);
  }
  v8 = (_BYTE *)a1[1];
  v9 = (_BYTE *)*a1;
  v10 = (volatile signed __int32 *)a1[4];
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 2);
  }
  try
  {
    std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(v9, v8, v7);
    if ( v10 )
    {
      boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v10);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(a1 + 3, v7);
    throw;
  }
  v11 = a1[1] - *a1;
  if ( *a1 )
  {
    v12 = (volatile signed __int32 *)a1[4];
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 2);
      boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v12);
    }
    v13 = a1[5];
    if ( *a1 >= v13 + 1040 || *a1 < v13 )
    {
      operator delete(*a1);
    }
  }
  a1[2] = (__int64)&v7[a2];
  result = &v7[v11];
  a1[1] = (__int64)&v7[v11];
  *a1 = (__int64)v7;
  return result;
}
