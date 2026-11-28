/*
 * XREFs of ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x1800EBA4C
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBBD0 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x18011C430 (-_Insert@-$_Buf@_W@std@@QEAAX_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x1801D58F0 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 */

void __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 v3; // di
  unsigned int v4; // ebx
  __int64 v6; // r8
  __int64 v7; // rbp
  _OWORD *v8; // r8
  unsigned __int64 v9; // rdx
  char v10; // al
  _DWORD *v11; // rcx

  v3 = a3;
  LOWORD(v4) = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    LOWORD(v4) = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2, a3);
    v3 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), v3, v6);
  }
  v7 = *(_QWORD *)(a1 + 8);
  v4 = (unsigned __int16)v4;
  if ( (unsigned __int16)v4 <= (unsigned int)v3 )
  {
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 32) )
        break;
      v8 = *(_OWORD **)(v7 + 40);
      if ( !v8 )
      {
        v8 = operator new(0x20uLL);
        *v8 = 0LL;
        v8[1] = 0LL;
        *(_QWORD *)(v7 + 40) = v8;
      }
      v9 = (unsigned __int64)v4 >> 3;
      v10 = v4++ & 7;
      *((_BYTE *)v8 + v9) |= 1 << v10;
    }
    while ( v4 <= v3 );
    if ( v3 >= v4 )
    {
      if ( v3 - v4 < *(_DWORD *)(a1 + 36) )
      {
        while ( v4 <= v3 )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(
            a1,
            (unsigned __int16)v4++);
      }
      else
      {
        v11 = *(_DWORD **)(v7 + 56);
        if ( !v11 )
        {
          v11 = operator new(0x10uLL);
          *v11 = 0;
          v11[1] = 0;
          *((_QWORD *)v11 + 1) = 0LL;
          *(_QWORD *)(v7 + 56) = v11;
        }
        std::_Buf<wchar_t>::_Insert(v11, (unsigned __int16)v4);
        std::_Buf<wchar_t>::_Insert(*(_QWORD *)(v7 + 56), v3);
      }
    }
  }
}
