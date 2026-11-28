/*
 * XREFs of ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1800A5E88
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007DA2C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800A5EF4 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // r11
  _QWORD *v6; // r9
  __int64 v7; // r10
  _QWORD *i; // r8
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v14; // rcx

  v4 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         a1,
         a2);
  v5 = a1[2];
  v6 = (_QWORD *)*a1;
  v7 = 2 * v4;
  for ( i = *(_QWORD **)(v5 + 16 * v4); ; i = (_QWORD *)*i )
  {
    v9 = i;
    if ( *(_QWORD **)(v5 + 8 * v7) == v6 )
      v10 = v6;
    else
      v10 = **(_QWORD ***)(v5 + 8 * v7 + 8);
    if ( i == v10 )
      goto LABEL_5;
    if ( i[2] == *a2 )
      break;
  }
  v11 = i;
  while ( 1 )
  {
    v14 = *(_QWORD **)(v5 + 8 * v7) == v6 ? v6 : **(_QWORD ***)(v5 + 8 * v7 + 8);
    if ( i == v14 || *a2 != i[2] )
      break;
    i = (_QWORD *)*i;
  }
  if ( v9 == i )
  {
LABEL_5:
    v11 = v6;
    i = v6;
  }
  v12 = 0LL;
  while ( v11 != i )
  {
    v11 = (_QWORD *)*v11;
    ++v12;
  }
  return v12;
}
