/*
 * XREFs of ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z @ 0x18013CB10
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18013C988 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<104>(unsigned __int64 a1)
{
  if ( a1 > 0x276276276276276LL )
    std::_Throw_bad_array_new_length();
  return 104 * a1;
}
