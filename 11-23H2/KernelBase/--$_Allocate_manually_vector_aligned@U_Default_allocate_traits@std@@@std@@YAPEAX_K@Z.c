/*
 * XREFs of ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800CEA58
 * Callers:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800CEA18 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800DDBDC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     _invalid_parameter_noinfo_noreturn @ 0x1800DFF94 (_invalid_parameter_noinfo_noreturn.c)
 */

unsigned __int64 __fastcall std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(unsigned __int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 + 39 < a1 )
    std::_Throw_bad_array_new_length();
  v2 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)(a1 + 39), &v2);
  if ( !v2 )
    invalid_parameter_noinfo_noreturn();
  result = ((unsigned __int64)v2 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(result - 8) = v2;
  return result;
}
