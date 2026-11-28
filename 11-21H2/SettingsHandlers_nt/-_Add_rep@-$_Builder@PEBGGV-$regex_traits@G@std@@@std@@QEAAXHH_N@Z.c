/*
 * XREFs of ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800D0900
 * Callers:
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D358C (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800D005C (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800D2FCC (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  _DWORD *v12; // rbp
  _DWORD *v13; // r15
  _DWORD *v14; // rbx
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  int v20; // r8d
  __int64 v21; // r9
  _DWORD *v22; // [rsp+50h] [rbp+8h]
  _DWORD *v23; // [rsp+50h] [rbp+8h]

  v4 = a1[1];
  v6 = a4;
  v9 = v4;
  if ( *(_DWORD *)(v4 + 8) == 6 && *(_DWORD *)(v4 + 36) != 1 )
  {
    v10 = *(_QWORD *)(v4 + 40);
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
      (__int64)a1,
      *(_WORD *)(v10 + 2LL * (unsigned int)--*(_DWORD *)(v4 + 36)));
    v9 = a1[1];
  }
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  if ( a2 || a3 != 1 )
  {
    v19 = operator new(0x28uLL);
    v19[1] = 19LL;
    v19[2] = 0LL;
    v19[3] = 0LL;
    *v19 = &std::_Node_capture::`vftable';
    v19[4] = 0LL;
    v23 = operator new(0x38uLL);
    v20 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v20 + 1;
    v23[13] = -1;
    v23[3] = 2 * v6;
    v23[2] = 18;
    *((_QWORD *)v23 + 2) = 0LL;
    *((_QWORD *)v23 + 3) = 0LL;
    *(_QWORD *)v23 = &std::_Node_rep::`vftable';
    v23[8] = a2;
    v23[9] = a3;
    *((_QWORD *)v23 + 5) = v19;
    v23[12] = v20;
    v19[4] = v23;
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v19);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v21;
    result = *(_QWORD *)(v9 + 24);
    *(_QWORD *)(v21 + 24) = result;
    *(_QWORD *)(v9 + 24) = v21;
    *(_QWORD *)(v21 + 16) = v9;
  }
  else
  {
    v11 = operator new(0x20uLL);
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[1] = 17LL;
    *v11 = &std::_Node_endif::`vftable';
    v12 = operator new(0x30uLL);
    v12[2] = 16;
    v12[3] = 0;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 5) = 0LL;
    *(_QWORD *)v12 = &std::_Node_if::`vftable';
    *((_QWORD *)v12 + 4) = v11;
    v13 = operator new(0x30uLL);
    v13[3] = 0;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 3) = 0LL;
    *((_QWORD *)v13 + 5) = 0LL;
    v13[2] = 16;
    *(_QWORD *)v13 = &std::_Node_if::`vftable';
    *((_QWORD *)v13 + 4) = v11;
    v14 = operator new(0x20uLL);
    v14[3] = 0;
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 3) = 0LL;
    *(_QWORD *)v14 = &std::_Node_endif::`vftable';
    v14[2] = 8;
    v22 = operator new(0x28uLL);
    v22[3] = 0;
    *(_QWORD *)v22 = &std::_Node_capture::`vftable';
    v22[2] = 9;
    *((_QWORD *)v22 + 4) = v14;
    *((_QWORD *)v13 + 2) = v14;
    *((_QWORD *)v14 + 3) = v13;
    *((_QWORD *)v14 + 2) = v22;
    *((_QWORD *)v22 + 3) = v14;
    *((_QWORD *)v22 + 2) = v11;
    *((_QWORD *)v12 + 5) = v13;
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v11);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v12;
    result = *(_QWORD *)(v9 + 24);
    *((_QWORD *)v12 + 3) = result;
    *(_QWORD *)(v9 + 24) = v12;
    *((_QWORD *)v12 + 2) = v9;
    if ( !(_BYTE)v6 )
    {
      v16 = *((_QWORD *)v13 + 2);
      v17 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)(v9 + 24) = *(_QWORD *)(v16 + 24);
      *(_QWORD *)(v16 + 24) = v17;
      result = *((_QWORD *)v13 + 2);
      v18 = *((_QWORD *)v12 + 2);
      *((_QWORD *)v12 + 2) = result;
      *((_QWORD *)v13 + 2) = v18;
    }
  }
  return result;
}
