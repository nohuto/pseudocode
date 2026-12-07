/*
 * XREFs of ??$_Get_size_of_n@$0PA@@std@@YA_K_K@Z
 * Callers:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall std::_Get_size_of_n<240>(unsigned __int64 a1)
{
  if ( a1 > 0x111111111111111LL )
  {
    std::_Throw_bad_array_new_length();
  }
  return 240 * a1;
}
