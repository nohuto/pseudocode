/*
 * XREFs of ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(
        __int64 a1)
{
  _QWORD *v2; // rax

  v2 = operator new(80LL);
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`vftable';
  v2[4] = 0LL;
  v2[5] = 0LL;
  v2[6] = 0LL;
  v2[7] = 0LL;
  *((_WORD *)v2 + 32) = 0;
  v2[9] = 0LL;
  v2[1] = 7LL;
  return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
           a1,
           (__int64)v2);
}
