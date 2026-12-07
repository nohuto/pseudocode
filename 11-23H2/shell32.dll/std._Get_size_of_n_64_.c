/*
 * XREFs of ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z
 *     ?_Buy_nonzero@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAX_K@Z
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

unsigned __int64 __fastcall std::_Get_size_of_n<64>(unsigned __int64 a1)
{
  if ( a1 > 0x3FFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  return a1 << 6;
}
