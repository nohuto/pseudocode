/*
 * XREFs of ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x180356234
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x180063FCC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18035602C (-_End@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1803560A4 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

__int64 *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        __int64 *a1,
        __int64 *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v6; // rbp
  __int64 i; // r10
  __int64 v8; // r15
  __int64 **v9; // rax
  __int64 *v10; // r10
  __int64 v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (__int64)a1,
         a3);
  for ( i = *(_QWORD *)(a1[2] + 16 * v6); ; i = *v10 )
  {
    v8 = i;
    v9 = (__int64 **)std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_End(
                       a1,
                       &v17,
                       v6);
    if ( v10 == *v9 )
      break;
    v11 = *(_QWORD *)a3;
    if ( v10[2] == *(_QWORD *)a3 )
    {
      do
        v12 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_End(
                a1,
                &v17,
                v6);
      while ( v13 != *v12 && v11 == *(_QWORD *)(v13 + 16) );
      if ( v8 != v13 )
      {
        *a2 = v14;
        a2[1] = v13;
        return a2;
      }
      break;
    }
  }
  v15 = *a1;
  *a2 = *a1;
  a2[1] = v15;
  return a2;
}
