/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenEnter(CGlobalRudeWindowManager *this, HWND a2)
{
  __int64 **v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  HWND v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  if ( CGlobalRudeWindowManager::IsUsingPositioner((__int64)this, (__int64)a2, 3) )
  {
    v4 = (__int64 **)((char *)this + 656);
LABEL_11:
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      v4,
      (__int64)v7,
      (unsigned __int8 *)&v8);
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)this, 6, (__int64)v8);
    return;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 48LL))(*((_QWORD *)this + 100), a2) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 24LL))(
           *((_QWORD *)this + 100),
           a2) )
    {
      v4 = (__int64 **)((char *)this + 656);
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        (__int64 *)this + 82,
        v7,
        (const unsigned __int8 *)&v8);
      v5 = (_QWORD *)v7[0];
      v6 = 0LL;
      while ( v5 != (_QWORD *)v7[1] )
      {
        v5 = (_QWORD *)*v5;
        ++v6;
      }
      if ( !v6 )
      {
        goto LABEL_11;
      }
    }
  }
}
