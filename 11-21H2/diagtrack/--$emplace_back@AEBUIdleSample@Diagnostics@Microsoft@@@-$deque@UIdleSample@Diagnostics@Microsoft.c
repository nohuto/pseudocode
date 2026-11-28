/*
 * XREFs of ??$emplace_back@AEBUIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUIdleSample@Diagnostics@Microsoft@@AEBU234@@Z @ 0x1802166F0
 * Callers:
 *     ??0?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802167A8 (--0-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180216AF8 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 */

__int64 __fastcall std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample const &>(
        _QWORD *a1,
        _OWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax

  v2 = a1[4];
  v4 = a1[2];
  if ( v4 <= v2 + 1 )
  {
    std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
    v4 = a1[2];
    v2 = a1[4];
  }
  a1[3] &= v4 - 1;
  v6 = (v4 - 1) & (v2 + a1[3]);
  v7 = a1[1];
  if ( !*(_QWORD *)(v7 + 8 * v6) )
  {
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
    v7 = a1[1];
  }
  *(_OWORD *)*(_QWORD *)(v7 + 8 * v6) = *a2;
  return *(_QWORD *)(a1[1] + 8 * ((a1[3] + a1[4]++) & (a1[2] - 1LL)));
}
