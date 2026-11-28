/*
 * XREFs of ??$_Uninit_move@PEADPEADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YAPEADPEAD00AEAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180294BDC
 * Callers:
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x18029E498 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(
        _BYTE *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}
