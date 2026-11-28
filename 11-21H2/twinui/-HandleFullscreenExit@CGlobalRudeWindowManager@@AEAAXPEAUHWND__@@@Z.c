/*
 * XREFs of ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x180024BB4
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180052030 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180024C28 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180052500 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenExit(CGlobalRudeWindowManager *this, HWND a2)
{
  HWND v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 104LL))(*((_QWORD *)this + 100)) )
  {
    if ( std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
           (char *)this + 656,
           &v4) )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState(this, 7LL, a2);
    }
  }
}
