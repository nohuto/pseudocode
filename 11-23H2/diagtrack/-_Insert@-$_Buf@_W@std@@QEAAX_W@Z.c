/*
 * XREFs of ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1800CB270
 * Callers:
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x1800AF16C (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x1801E0DF4 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x1801E10E4 (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Buf<wchar_t>::_Insert(__int64 a1, __int16 a2)
{
  unsigned int v2; // eax
  unsigned int v5; // ebp
  __int64 v6; // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v2 )
  {
    v5 = v2 + 16;
    v6 = _o_realloc(*(_QWORD *)(a1 + 8), 2LL * (v2 + 16));
    if ( !v6 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      JUMPOUT(0x1800CB2E5LL);
    }
    *(_QWORD *)(a1 + 8) = v6;
    *(_DWORD *)a1 = v5;
  }
  result = *(_QWORD *)(a1 + 8);
  *(_WORD *)(result + 2LL * (unsigned int)(*(_DWORD *)(a1 + 4))++) = a2;
  return result;
}
