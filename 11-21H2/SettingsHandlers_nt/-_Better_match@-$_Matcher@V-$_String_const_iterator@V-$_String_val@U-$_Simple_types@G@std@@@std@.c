/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x1800D0FE4
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Better_match(
        __int64 a1)
{
  unsigned int v1; // r11d
  unsigned int v2; // r9d
  __int64 v4; // rdi
  unsigned __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8

  v1 = *(_DWORD *)(a1 + 196);
  v2 = 0;
  if ( !v1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 72);
  while ( 1 )
  {
    v5 = (unsigned __int64)v2 >> 5;
    v6 = 1 << (v2 & 0x1F);
    if ( (v6 & *(_DWORD *)(v4 + 4 * v5)) != 0 && (v6 & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v5)) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 104);
      v8 = *(_QWORD *)(a1 + 40);
      v9 = *(_QWORD *)(v7 + 16LL * v2);
      v10 = *(_QWORD *)(v8 + 16LL * v2);
      if ( v9 != v10 )
        break;
      v9 = *(_QWORD *)(v7 + 16LL * v2 + 8);
      v10 = *(_QWORD *)(v8 + 16LL * v2 + 8);
      if ( v9 != v10 )
        break;
    }
    if ( ++v2 >= v1 )
      return 0;
  }
  return (__int64)((v9 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v10 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
}
