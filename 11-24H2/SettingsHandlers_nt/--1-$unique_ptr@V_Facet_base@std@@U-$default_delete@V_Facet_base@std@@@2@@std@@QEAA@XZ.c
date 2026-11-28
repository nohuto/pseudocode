/*
 * XREFs of ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x180077464
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180074D3C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z @ 0x1800AA8D0 (-_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180124DC4 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 *     ?_Begin_assert_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x180129F2C (-_Begin_assert_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@_N@Z.c)
 *     _std::use_facet_std::ctype_unsigned_short____::_1_::dtor$1 @ 0x1802B75D8 (_std--use_facet_std--ctype_unsigned_short____--_1_--dtor$1.c)
 *     _std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Begin_assert_group_::_1_::dtor$0 @ 0x1802B9E50 (_std--_Builder_unsigned_short_const___unsigned_short_std--regex_traits_unsigned_short___--_Begin.c)
 *     _std::use_facet_std::collate_unsigned_short____::_1_::dtor$1 @ 0x1802BD003 (_std--use_facet_std--collate_unsigned_short____--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
