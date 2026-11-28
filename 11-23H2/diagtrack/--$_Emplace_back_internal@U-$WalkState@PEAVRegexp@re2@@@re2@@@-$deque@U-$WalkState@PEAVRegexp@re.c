/*
 * XREFs of ??$_Emplace_back_internal@U?$WalkState@PEAVRegexp@re2@@@re2@@@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@PEAVRegexp@re2@@@re2@@@Z @ 0x1802D8974
 * Callers:
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1802D9E90 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180015590 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x1802DA19C (-_Growmap@-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@.c)
 */

__int64 __fastcall std::deque<re2::WalkState<re2::Regexp *>>::_Emplace_back_internal<re2::WalkState<re2::Regexp *>>(
        _QWORD *a1,
        _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  size_t size_of; // rax
  __int64 result; // rax
  _OWORD *v8; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<re2::WalkState<re2::Regexp *>>::_Growmap();
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = v4 & (a1[3] + a1[4]);
  if ( !*(_QWORD *)(a1[1] + 8 * v5) )
  {
    size_of = std::_Get_size_of_n<48>(1uLL);
    *(_QWORD *)(a1[1] + 8 * v5) = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  }
  result = a1[1];
  v8 = *(_OWORD **)(result + 8 * v5);
  *v8 = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  ++a1[4];
  return result;
}
