/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x1801162FE
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002B250 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@0@Z @ 0x18006CCA4 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     _std::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0___::_Insert_HWND_____const_&_std::_Nil__::_1_::catch$0 @ 0x180115CC6 (_std--_Hash_std--_Uset_traits_HWND_____std--_Uhash_compare_HWND_____std--hash_HWND__ea_180115CC6.c)
 *     _std::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0___::_Insert_HWND_____const_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_HWND________std::_Iterator_base0____::_1_::catch$0 @ 0x1803555E5 (_std--_Hash_std--_Uset_traits_HWND_____std--_Uhash_compare_HWND_____std--hash_HWND__ea_1803555E5.c)
 * Callees:
 *     ?erase@?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x180260AA8 (-erase@-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x180356614 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *result; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         a1,
         a3 + 2);
  v7 = a1[2];
  if ( *(_QWORD **)(v7 + 16 * v6 + 8) == a3 )
  {
    if ( *(_QWORD **)(v7 + 16 * v6) == a3 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *a1;
      *(_QWORD *)(a1[2] + 16 * v6 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v7 + 16 * v6 + 8) = a3[1];
    }
  }
  else if ( *(_QWORD **)(v7 + 16 * v6) == a3 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *a3;
  }
  v8 = *(_QWORD *)std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::erase(
                    a1,
                    &v10,
                    a3);
  result = a2;
  *a2 = v8;
  return result;
}
