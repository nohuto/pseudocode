/*
 * XREFs of ??0FilterOperator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025F300
 * Callers:
 *     ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18025D414 (--$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x1800E5FE8 (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterOperator::FilterOperator(__int64 a1, __int128 *a2)
{
  __int128 v3; // xmm6
  unsigned int i; // ebx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v9; // [rsp+68h] [rbp+10h] BYREF

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 30;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterOperator::`vftable';
  v3 = *a2;
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x15 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB5,
        (int)"onecore\\base\\telemetry\\utc\\include\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL,
        v6);
    v6 = v3;
    v7 = *(_OWORD *)&(&Microsoft::Diagnostics::Utils::ScriptFilter::k_symbolNames)[2 * i];
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v6) )
      break;
  }
  ScriptNodeType::_from_integral((__int64)&v9, i);
  *(_DWORD *)(a1 + 40) = v9;
  return a1;
}
