/*
 * XREFs of ??$emplace_back@AEBUIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEBUIdleSample@Diagnostics@Microsoft@@@Z @ 0x1802209A0
 * Callers:
 *     ??0?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180220A44 (--0-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180220D88 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 */

__int64 __fastcall std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample const &>(
        _QWORD *a1,
        _OWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdi

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = v4 & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(a1[1] + 8 * v5) )
    *(_QWORD *)(a1[1] + 8 * v5) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  *(_OWORD *)*(_QWORD *)(a1[1] + 8 * v5) = *a2;
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[4]++ + a1[3])));
}
