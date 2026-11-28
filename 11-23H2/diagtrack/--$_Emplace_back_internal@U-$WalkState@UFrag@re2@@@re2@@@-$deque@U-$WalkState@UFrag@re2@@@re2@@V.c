/*
 * XREFs of ??$_Emplace_back_internal@U?$WalkState@UFrag@re2@@@re2@@@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@UFrag@re2@@@re2@@@Z @ 0x1802C82F8
 * Callers:
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1802CAC04 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x1802CB10C (-_Growmap@-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@.c)
 */

__int64 __fastcall std::deque<re2::WalkState<re2::Frag>>::_Emplace_back_internal<re2::WalkState<re2::Frag>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 v7; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<re2::WalkState<re2::Frag>>::_Growmap();
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = v4 & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(a1[1] + 8 * v5) )
    *(_QWORD *)(a1[1] + 8 * v5) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  result = a1[1];
  v7 = *(_QWORD *)(result + 8 * v5);
  *(_OWORD *)v7 = *(_OWORD *)a2;
  *(_OWORD *)(v7 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v7 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(v7 + 48) = *(_QWORD *)(a2 + 48);
  ++a1[4];
  return result;
}
