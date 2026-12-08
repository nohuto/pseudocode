/*
 * XREFs of ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(
        __int64 a1)
{
  __int64 v2; // rcx
  signed int v3; // edi
  int v4; // eax
  unsigned __int16 v5; // dx
  char result; // al
  __int64 v7; // rcx
  _DWORD *v8; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits(a1) )
  {
    v3 = *(_DWORD *)(a1 + 116);
    v4 = *(_DWORD *)(a1 + 128);
    if ( !v3 )
    {
      if ( (v4 & 0x100000) == 0 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v2, 2u);
        __debugbreak();
      }
      v5 = 0;
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               v5);
    }
    if ( (v4 & 0x200) != 0 && (unsigned int)v3 > 9
      || (v2 = v3, *(unsigned int *)(a1 + 24) < (unsigned __int64)v3)
      || *(_QWORD *)(a1 + 56) <= (unsigned __int64)v3
      || (v2 = v3 & 0x1F, ((1 << (v3 & 0x1F)) & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * ((unsigned __int64)v3 >> 5))) == 0) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v2, 3u);
      __debugbreak();
    }
    v8 = operator new(40LL);
    v8[3] = 0;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *(_QWORD *)v8 = &std::_Node_capture::`vftable';
    v8[2] = 15;
    v8[8] = v3;
    return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
             a1 + 64,
             (__int64)v8);
  }
  else
  {
    if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(a1) )
    {
      v5 = *(_WORD *)(a1 + 116);
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               v5);
    }
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
                     a1,
                     1)) == 0 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 2u);
      JUMPOUT(0x1800CF2D3LL);
    }
  }
  return result;
}
