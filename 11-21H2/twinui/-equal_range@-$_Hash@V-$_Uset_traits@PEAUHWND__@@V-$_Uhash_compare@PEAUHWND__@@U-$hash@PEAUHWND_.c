/*
 * XREFs of ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x1800523C0
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180024C28 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180052030 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1800A5870 (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  __int64 v9; // rcx
  _QWORD *v10; // r10
  _QWORD *i; // r11
  _QWORD *v12; // rax
  __int64 v14; // r14
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // r11
  char v18; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v6 = 0x100000001B3LL
     * (a3[7] ^ (0x100000001B3LL
               * (a3[6] ^ (0x100000001B3LL
                         * (a3[5] ^ (0x100000001B3LL
                                   * (a3[4] ^ (0x100000001B3LL
                                             * (a3[3] ^ (0x100000001B3LL
                                                       * (a3[2] ^ (0x100000001B3LL
                                                                 * (a3[1] ^ (0x100000001B3LL
                                                                           * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))));
  v7 = a1[5];
  v8 = v7 & (v6 ^ HIDWORD(v6));
  if ( a1[6] <= v8 )
    v8 += -1LL - (v7 >> 1);
  v9 = a1[2];
  v10 = (_QWORD *)*a1;
  for ( i = *(_QWORD **)(v9 + 16 * v8); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD **)(v9 + 16 * v8) == v10 )
      v12 = (_QWORD *)*a1;
    else
      v12 = **(_QWORD ***)(v9 + 16 * v8 + 8);
    if ( i == v12 )
      goto LABEL_7;
    v14 = *(_QWORD *)a3;
    if ( i[2] == *(_QWORD *)a3 )
      break;
  }
  v15 = i;
  do
    v16 = (_QWORD *)std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
                      a1,
                      &v18,
                      v8,
                      v5);
  while ( v17 != (_QWORD *)*v16 && v14 == v17[2] );
  if ( v15 == v17 )
  {
LABEL_7:
    *a2 = v10;
    a2[1] = v10;
    return a2;
  }
  *a2 = v15;
  a2[1] = v17;
  return a2;
}
