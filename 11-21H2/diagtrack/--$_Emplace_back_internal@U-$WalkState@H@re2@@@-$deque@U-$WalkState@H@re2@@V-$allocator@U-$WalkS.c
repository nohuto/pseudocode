/*
 * XREFs of ??$_Emplace_back_internal@U?$WalkState@H@re2@@@?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@H@re2@@@Z @ 0x180289A3C
 * Callers:
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18028BDA4 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z @ 0x18028C1B0 (-_Growmap@-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z.c)
 */

_OWORD *__fastcall std::deque<re2::WalkState<int>>::_Emplace_back_internal<re2::WalkState<int>>(_QWORD *a1, _OWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  _OWORD *result; // rax

  v2 = a1[4];
  v4 = a1[2];
  if ( v4 <= v2 + 1 )
  {
    std::deque<re2::WalkState<int>>::_Growmap(a1);
    v4 = a1[2];
    v2 = a1[4];
  }
  a1[3] &= v4 - 1;
  v6 = (v4 - 1) & (v2 + a1[3]);
  v7 = a1[1];
  if ( !*(_QWORD *)(v7 + 8 * v6) )
  {
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
    v7 = a1[1];
  }
  result = *(_OWORD **)(v7 + 8 * v6);
  *result = *a2;
  result[1] = a2[1];
  ++a1[4];
  return result;
}
