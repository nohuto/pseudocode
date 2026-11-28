/*
 * XREFs of ??$emplace_back@$$V@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA?A_TXZ @ 0x1802D0458
 * Callers:
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x1802D0B98 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180221F08 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 */

__int64 __fastcall std::deque<re2::NFA::Thread>::emplace_back<>(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
  v2 = a1[2] - 1LL;
  a1[3] &= v2;
  v3 = v2 & (a1[3] + a1[4]);
  if ( !*(_QWORD *)(a1[1] + 8 * v3) )
    *(_QWORD *)(a1[1] + 8 * v3) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  *(_OWORD *)*(_QWORD *)(a1[1] + 8 * v3) = 0LL;
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[4]++ + a1[3])));
}
