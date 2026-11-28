/*
 * XREFs of ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x18002B510
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002B240 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18006CAEC (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1800D0FA4 (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  _QWORD *v10; // r10
  _QWORD *v11; // rdx
  __int64 v12; // r8
  _QWORD *i; // r11
  _QWORD *v14; // r14
  _QWORD *v15; // rax
  __int64 v17; // r15
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // r11
  char v21; // [rsp+40h] [rbp+8h] BYREF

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
  v11 = *(_QWORD **)(v9 + 16 * v8);
  v12 = v9 + 16 * v8;
  for ( i = v11; ; i = (_QWORD *)*i )
  {
    v14 = i;
    if ( v11 == v10 )
      v15 = (_QWORD *)*a1;
    else
      v15 = **(_QWORD ***)(v12 + 8);
    if ( i == v15 )
      goto LABEL_7;
    v17 = *(_QWORD *)a3;
    if ( i[2] == *(_QWORD *)a3 )
      break;
  }
  v18 = i;
  do
    v19 = (_QWORD *)std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
                      a1,
                      &v21,
                      v8);
  while ( v20 != (_QWORD *)*v19 && v17 == v20[2] );
  if ( v14 == v20 )
  {
LABEL_7:
    *a2 = v10;
    a2[1] = v10;
    return a2;
  }
  *a2 = v18;
  a2[1] = v20;
  return a2;
}
