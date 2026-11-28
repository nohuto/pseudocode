/*
 * XREFs of ??$_Emplace_back_internal@U?$WalkState@UFrag@re2@@@re2@@@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@UFrag@re2@@@re2@@@Z @ 0x18028C58C
 * Callers:
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x18028EEA4 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x18028F3B4 (-_Growmap@-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@.c)
 */

__int64 __fastcall std::deque<re2::WalkState<re2::Frag>>::_Emplace_back_internal<re2::WalkState<re2::Frag>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 result; // rax

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<re2::WalkState<re2::Frag>>::_Growmap(a1);
    v5 = a1[2];
    v4 = a1[4];
  }
  a1[3] &= v5 - 1;
  v6 = (v5 - 1) & (v4 + a1[3]);
  v7 = a1[1];
  if ( !*(_QWORD *)(v7 + 8 * v6) )
  {
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    v7 = a1[1];
  }
  result = *(_QWORD *)(v7 + 8 * v6);
  *(_OWORD *)result = *(_OWORD *)a2;
  *(_OWORD *)(result + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(result + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(result + 48) = *(_QWORD *)(a2 + 48);
  ++a1[4];
  return result;
}
