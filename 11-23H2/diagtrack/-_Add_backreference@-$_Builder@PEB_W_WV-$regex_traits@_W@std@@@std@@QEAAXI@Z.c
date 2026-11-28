/*
 * XREFs of ?_Add_backreference@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXI@Z @ 0x1801E0D9C
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800B0E74 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_backreference(
        __int64 a1,
        int a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x28uLL);
  v4[2] = 0LL;
  v4[3] = 0LL;
  *v4 = &std::_Node_capture::`vftable';
  v4[1] = 15LL;
  *((_DWORD *)v4 + 8) = a2;
  return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, (__int64)v4);
}
