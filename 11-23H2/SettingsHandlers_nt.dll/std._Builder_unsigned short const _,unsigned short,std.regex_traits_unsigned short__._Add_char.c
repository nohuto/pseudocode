/*
 * XREFs of ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 * Callers:
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  unsigned __int16 v5; // ax
  _QWORD *v7; // [rsp+30h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
  {
    v7 = operator new(48LL);
    v7[2] = 0LL;
    v7[3] = 0LL;
    *v7 = &std::_Node_str<unsigned short>::`vftable';
    v7[1] = 6LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, (__int64)v7);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
LABEL_8:
    a2 = v5;
    return std::_Buf<unsigned short>::_Insert((unsigned int *)(*(_QWORD *)(a1 + 8) + 32LL), a2);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x800) != 0 )
  {
    v5 = std::_Regex_traits<unsigned short>::translate(*(__int64 **)(a1 + 24), a2);
    goto LABEL_8;
  }
  return std::_Buf<unsigned short>::_Insert((unsigned int *)(*(_QWORD *)(a1 + 8) + 32LL), a2);
}
