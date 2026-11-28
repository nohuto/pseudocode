/*
 * XREFs of ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800AC490
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ABD30 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800ACAA0 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800ACE50 (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v9; // rsi
  _QWORD *v10; // rbx
  _DWORD *v11; // r9
  int v12; // r8d
  __int64 v13; // rcx
  __int64 result; // rax
  _QWORD *v15; // rdi
  _DWORD *v16; // rbp
  _DWORD *v17; // r15
  _DWORD *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _DWORD *v23; // [rsp+50h] [rbp+8h]

  v4 = a1[1];
  v6 = a4;
  if ( *(_DWORD *)(v4 + 8) == 6 && *(_DWORD *)(v4 + 36) != 1 )
  {
    v22 = *(_QWORD *)(v4 + 40);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
      a1,
      *(unsigned __int16 *)(v22 + 2LL * (unsigned int)--*(_DWORD *)(v4 + 36)));
  }
  v9 = a1[1];
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  if ( a2 || a3 != 1 )
  {
    v10 = operator new(0x28uLL);
    v10[1] = 19LL;
    v10[2] = 0LL;
    v10[3] = 0LL;
    *v10 = &std::_Node_capture::`vftable';
    v10[4] = 0LL;
    v11 = operator new(0x38uLL);
    v12 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v12 + 1;
    v11[13] = -1;
    v11[3] = 2 * v6;
    v11[2] = 18;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *(_QWORD *)v11 = &std::_Node_rep::`vftable';
    v11[8] = a2;
    v11[9] = a3;
    *((_QWORD *)v11 + 5) = v10;
    v11[12] = v12;
    v10[4] = v11;
    v10[3] = a1[1];
    v13 = *(_QWORD *)(a1[1] + 16LL);
    if ( v13 )
    {
      v10[2] = v13;
      *(_QWORD *)(*(_QWORD *)(a1[1] + 16LL) + 24LL) = v10;
    }
    *(_QWORD *)(a1[1] + 16LL) = v10;
    a1[1] = v10;
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v11;
    result = *(_QWORD *)(v9 + 24);
    *((_QWORD *)v11 + 3) = result;
    *(_QWORD *)(v9 + 24) = v11;
    *((_QWORD *)v11 + 2) = v9;
  }
  else
  {
    v15 = operator new(0x20uLL);
    v15[2] = 0LL;
    v15[3] = 0LL;
    v15[1] = 17LL;
    *v15 = &std::_Node_endif::`vftable';
    v16 = operator new(0x30uLL);
    v16[2] = 16;
    v16[3] = 0;
    *((_QWORD *)v16 + 2) = 0LL;
    *((_QWORD *)v16 + 3) = 0LL;
    *((_QWORD *)v16 + 5) = 0LL;
    *(_QWORD *)v16 = &std::_Node_if::`vftable';
    *((_QWORD *)v16 + 4) = v15;
    v17 = operator new(0x30uLL);
    v17[3] = 0;
    *((_QWORD *)v17 + 2) = 0LL;
    *((_QWORD *)v17 + 3) = 0LL;
    *((_QWORD *)v17 + 5) = 0LL;
    v17[2] = 16;
    *(_QWORD *)v17 = &std::_Node_if::`vftable';
    *((_QWORD *)v17 + 4) = v15;
    v18 = operator new(0x20uLL);
    v18[3] = 0;
    *((_QWORD *)v18 + 2) = 0LL;
    *((_QWORD *)v18 + 3) = 0LL;
    *(_QWORD *)v18 = &std::_Node_endif::`vftable';
    v18[2] = 8;
    v23 = operator new(0x28uLL);
    v23[3] = 0;
    *(_QWORD *)v23 = &std::_Node_capture::`vftable';
    v23[2] = 9;
    *((_QWORD *)v23 + 4) = v18;
    *((_QWORD *)v17 + 2) = v18;
    *((_QWORD *)v18 + 3) = v17;
    *((_QWORD *)v18 + 2) = v23;
    *((_QWORD *)v23 + 3) = v18;
    *((_QWORD *)v23 + 2) = v15;
    *((_QWORD *)v16 + 5) = v17;
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, v15);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v16;
    result = *(_QWORD *)(v9 + 24);
    *((_QWORD *)v16 + 3) = result;
    *(_QWORD *)(v9 + 24) = v16;
    *((_QWORD *)v16 + 2) = v9;
    if ( !(_BYTE)v6 )
    {
      v19 = *((_QWORD *)v17 + 2);
      v20 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)(v9 + 24) = *(_QWORD *)(v19 + 24);
      *(_QWORD *)(v19 + 24) = v20;
      result = *((_QWORD *)v17 + 2);
      v21 = *((_QWORD *)v16 + 2);
      *((_QWORD *)v16 + 2) = result;
      *((_QWORD *)v17 + 2) = v21;
    }
  }
  return result;
}
