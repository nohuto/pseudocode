/*
 * XREFs of ??$_Emplace_back_internal@U?$WalkState@PEAVRegexp@re2@@@re2@@@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@PEAVRegexp@re2@@@re2@@@Z @ 0x18029D344
 * Callers:
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x18029E7A4 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x18007697C (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x18029EA94 (-_Growmap@-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@.c)
 */

_OWORD *__fastcall std::deque<re2::WalkState<re2::Regexp *>>::_Emplace_back_internal<re2::WalkState<re2::Regexp *>>(
        _QWORD *a1,
        _OWORD *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  size_t size_of; // rax
  _OWORD *result; // rax

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<re2::WalkState<re2::Regexp *>>::_Growmap(a1);
    v5 = a1[2];
    v4 = a1[4];
  }
  a1[3] &= v5 - 1;
  v6 = (v5 - 1) & (v4 + a1[3]);
  v7 = a1[1];
  if ( !*(_QWORD *)(v7 + 8 * v6) )
  {
    size_of = std::_Get_size_of_n<48>(1uLL);
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v7 = a1[1];
  }
  result = *(_OWORD **)(v7 + 8 * v6);
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  ++a1[4];
  return result;
}
