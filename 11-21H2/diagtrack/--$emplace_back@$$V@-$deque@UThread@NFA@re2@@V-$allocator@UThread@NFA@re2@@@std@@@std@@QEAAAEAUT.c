/*
 * XREFs of ??$emplace_back@$$V@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAAAEAUThread@NFA@re2@@XZ @ 0x180293598
 * Callers:
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x180293D84 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180216AF8 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 */

__int64 __fastcall std::deque<re2::NFA::Thread>::emplace_back<>(_QWORD *a1)
{
  __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rax

  v1 = a1[4];
  v3 = a1[2];
  if ( v3 <= v1 + 1 )
  {
    std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
    v3 = a1[2];
    v1 = a1[4];
  }
  a1[3] &= v3 - 1;
  v4 = (v3 - 1) & (v1 + a1[3]);
  v5 = a1[1];
  if ( !*(_QWORD *)(v5 + 8 * v4) )
  {
    *(_QWORD *)(a1[1] + 8 * v4) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
    v5 = a1[1];
  }
  *(_OWORD *)*(_QWORD *)(v5 + 8 * v4) = 0LL;
  return *(_QWORD *)(a1[1] + 8 * ((a1[3] + a1[4]++) & (a1[2] - 1LL)));
}
