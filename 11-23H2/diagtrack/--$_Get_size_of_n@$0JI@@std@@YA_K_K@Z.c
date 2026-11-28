/*
 * XREFs of ??$_Get_size_of_n@$0JI@@std@@YA_K_K@Z @ 0x18015E184
 * Callers:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x180253A94 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<152>(unsigned __int64 a1)
{
  if ( a1 > 0x1AF286BCA1AF286LL )
    std::_Throw_bad_array_new_length();
  return 152 * a1;
}
