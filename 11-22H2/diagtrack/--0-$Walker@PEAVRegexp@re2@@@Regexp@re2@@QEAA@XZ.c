/*
 * XREFs of ??0?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAA@XZ @ 0x1802D9CB0
 * Callers:
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802DACC8 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800F41D8 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 */

__int64 __fastcall re2::Regexp::Walker<re2::Regexp *>::Walker<re2::Regexp *>(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>((_QWORD *)(a1 + 8));
  result = a1;
  *(_BYTE *)(a1 + 48) = 0;
  return result;
}
