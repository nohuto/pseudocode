/*
 * XREFs of ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x18024D9A0
 * Callers:
 *     ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z @ 0x18014E62C (--$_Emplace_reallocate@AEBURelatedContentData@@@-$vector@URelatedContentData@@V-$allocator@URela.c)
 *     ?_Buy_nonzero@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAX_K@Z @ 0x180251A8C (-_Buy_nonzero@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180251B7C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

unsigned __int64 __fastcall std::_Get_size_of_n<64>(unsigned __int64 a1)
{
  if ( a1 > 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return a1 << 6;
}
