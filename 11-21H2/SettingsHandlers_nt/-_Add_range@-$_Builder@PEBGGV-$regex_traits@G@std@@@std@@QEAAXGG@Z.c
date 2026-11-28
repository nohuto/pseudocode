/*
 * XREFs of ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1800D0754
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D1258 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800D0168 (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 */

void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  __int64 v6; // rbp
  _OWORD *v7; // r8
  unsigned __int64 v8; // rdx
  char v9; // al
  unsigned int *v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rax
  _DWORD *v18; // [rsp+40h] [rbp+8h]

  v4 = a3;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    v4 = (unsigned __int16)std::ctype<unsigned short>::tolower(
                             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                             (unsigned __int16)v4);
  }
  else
  {
    v5 = (unsigned __int16)a2;
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( v5 <= v4 )
  {
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 32) )
        break;
      v7 = *(_OWORD **)(v6 + 40);
      if ( !v7 )
      {
        v7 = operator new(0x20uLL);
        *v7 = 0LL;
        v7[1] = 0LL;
        *(_QWORD *)(v6 + 40) = v7;
      }
      v8 = (unsigned __int64)v5 >> 3;
      v9 = v5++ & 7;
      *((_BYTE *)v7 + v8) |= 1 << v9;
    }
    while ( v5 <= v4 );
    if ( v4 >= v5 )
    {
      if ( v4 - v5 >= *(_DWORD *)(a1 + 36) )
      {
        v10 = *(unsigned int **)(v6 + 56);
        if ( !v10 )
        {
          v18 = operator new(0x10uLL);
          *v18 = 0;
          v18[1] = 0;
          *((_QWORD *)v18 + 1) = 0LL;
          v10 = v18;
          *(_QWORD *)(v6 + 56) = v18;
        }
        v11 = v10[1];
        if ( *v10 <= v11 )
        {
          v12 = v11 + 16;
          v13 = _o_realloc(*((_QWORD *)v10 + 1), 2LL * (v11 + 16));
          if ( !v13 )
          {
            std::_Xbad_alloc();
            __debugbreak();
          }
          *((_QWORD *)v10 + 1) = v13;
          v11 = v10[1];
          *v10 = v12;
        }
        *(_WORD *)(*((_QWORD *)v10 + 1) + 2LL * v11) = v5;
        ++v10[1];
        v14 = *(_QWORD *)(v6 + 56);
        v15 = *(_DWORD *)(v14 + 4);
        if ( *(_DWORD *)v14 <= v15 )
        {
          v16 = v15 + 16;
          v17 = _o_realloc(*(_QWORD *)(v14 + 8), 2LL * (v15 + 16));
          if ( !v17 )
          {
            std::_Xbad_alloc();
            __debugbreak();
          }
          *(_QWORD *)(v14 + 8) = v17;
          v15 = *(_DWORD *)(v14 + 4);
          *(_DWORD *)v14 = v16;
        }
        *(_WORD *)(*(_QWORD *)(v14 + 8) + 2LL * v15) = v4;
        ++*(_DWORD *)(v14 + 4);
      }
      else
      {
        do
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
            a1,
            (unsigned __int16)v5++);
        while ( v5 <= v4 );
      }
    }
  }
}
