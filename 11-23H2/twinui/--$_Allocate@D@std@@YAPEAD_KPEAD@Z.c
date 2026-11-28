/*
 * XREFs of ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x180194C98
 * Callers:
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1 @ 0x1800F6BD0 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$1.c)
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1803E2F5C (--$-0PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@std@@DD@12@@shared_cou.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B588 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void *__fastcall std::_Allocate<char>(size_t a1)
{
  void *result; // rax

  result = 0LL;
  if ( a1 )
  {
    result = operator new(a1);
    if ( !result )
      std::_Xbad_alloc();
  }
  return result;
}
