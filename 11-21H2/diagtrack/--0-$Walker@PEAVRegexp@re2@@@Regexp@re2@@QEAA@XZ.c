/*
 * XREFs of ??0?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAA@XZ @ 0x18029D3F0
 * Callers:
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x18029E338 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 */

__int64 __fastcall re2::Regexp::Walker<re2::Regexp *>::Walker<re2::Regexp *>(__int64 a1)
{
  _QWORD *v2; // rcx

  *(_QWORD *)a1 = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  v2 = (_QWORD *)(a1 + 8);
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[4] = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v2);
  *(_BYTE *)(a1 + 48) = 0;
  return a1;
}
