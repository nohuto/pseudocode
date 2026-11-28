/*
 * XREFs of ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800D005C
 * Callers:
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800D0900 (-_Add_rep@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D0BA0 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D0D80 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800D2FCC (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800D4380 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  unsigned __int16 v5; // ax
  __int64 v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  _DWORD *v12; // [rsp+30h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
  {
    v12 = operator new(0x30uLL);
    v12[3] = 0;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *(_QWORD *)v12 = &std::_Node_str<unsigned short>::`vftable';
    v12[2] = 6;
    v12[8] = 0;
    v12[9] = 0;
    *((_QWORD *)v12 + 5) = 0LL;
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v12);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x800) == 0 )
      goto LABEL_9;
    v5 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 24), a2);
  }
  a2 = v5;
LABEL_9:
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(v6 + 36);
  if ( *(_DWORD *)(v6 + 32) <= v7 )
  {
    v8 = v7 + 16;
    v9 = _o_realloc(*(_QWORD *)(v6 + 40), 2LL * (v7 + 16));
    if ( !v9 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)(v6 + 40) = v9;
    v7 = *(_DWORD *)(v6 + 36);
    *(_DWORD *)(v6 + 32) = v8;
  }
  v10 = v7;
  result = *(_QWORD *)(v6 + 40);
  *(_WORD *)(result + 2 * v10) = a2;
  ++*(_DWORD *)(v6 + 36);
  return result;
}
