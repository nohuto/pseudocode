/*
 * XREFs of ?_Begin_if@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800EC994
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC8D8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_if(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  _QWORD *result; // rax
  _DWORD *v9; // [rsp+30h] [rbp+8h]

  v4 = operator new(0x20uLL);
  v4[3] = 0LL;
  *((_DWORD *)v4 + 3) = 0;
  v4[2] = 0LL;
  *((_DWORD *)v4 + 2) = 17;
  *v4 = &std::_Node_endif::`vftable';
  v4[3] = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 16);
  if ( v6 )
  {
    v4[2] = v6;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v4;
    v5 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(v5 + 16) = v4;
  *(_QWORD *)(a1 + 8) = v4;
  v9 = operator new(0x30uLL);
  v9[3] = 0;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 3) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
  v9[2] = 16;
  *(_QWORD *)v9 = &std::_Node_if::`vftable';
  *((_QWORD *)v9 + 4) = v4;
  v7 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL) = v9;
  *((_QWORD *)v9 + 3) = *(_QWORD *)(v7 + 24);
  result = v4;
  *(_QWORD *)(v7 + 24) = v9;
  *((_QWORD *)v9 + 2) = v7;
  return result;
}
