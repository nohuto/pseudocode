/*
 * XREFs of ??$?0V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@0AEBV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@@Z @ 0x180234600
 * Callers:
 *     ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x1802359D4 (-AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V-$span@$$.c)
 * Callees:
 *     ??$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K$$QEAPEBUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x180234C0C (--$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@-$vector@UTargetingRule@Diagno.c)
 */

_QWORD *std::vector<Microsoft::Diagnostics::TargetingRule>::vector<Microsoft::Diagnostics::TargetingRule>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        ...)
{
  __int128 v3; // xmm2
  __int128 v5; // xmm1
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // rax
  __int64 v9; // [rsp+70h] [rbp+10h] BYREF
  __int64 v10; // [rsp+88h] [rbp+28h] BYREF
  va_list va; // [rsp+88h] [rbp+28h]
  va_list va1; // [rsp+90h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v3 = *a3;
  v5 = *a2;
  *a1 = 0LL;
  v6 = *((_QWORD *)a3 + 2);
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 != v3 || *((_QWORD *)a2 + 2) > v6 )
  {
    _o_terminate(v5, a2);
    __debugbreak();
    JUMPOUT(0x1802346BALL);
  }
  v7 = *((_QWORD *)a2 + 2);
  v10 = *((_QWORD *)a3 + 2);
  v9 = v7;
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Construct_n<Microsoft::Diagnostics::TargetingRule const *,Microsoft::Diagnostics::TargetingRule const *>(
    a1,
    0xCCCCCCCCCCCCCCCDuLL * ((v10 - v7) >> 3),
    &v9,
    (__int64 *)va,
    v3);
  return a1;
}
