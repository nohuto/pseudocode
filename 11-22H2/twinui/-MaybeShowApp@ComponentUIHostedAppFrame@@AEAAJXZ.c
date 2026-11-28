/*
 * XREFs of ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18031C820
 * Callers:
 *     ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x18031C930 (-OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreen.c)
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x18031CF80 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z @ 0x18031D620 (-ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z.c)
 *     ?UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z @ 0x18031D760 (-UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::MaybeShowApp(HWND *this)
{
  HWND v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 200) )
  {
    if ( *((_BYTE *)this + 203) )
    {
      ShowWindow(this[15], 5);
      v2 = this[22];
      if ( v2 )
      {
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(HWND, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
               v2,
               &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
               &v9);
        v5 = v3;
        if ( v3 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x244,
            (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v3);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v9);
          return v5;
        }
        LOBYTE(v4) = 1;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 88LL))(v9, v4);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x245,
            (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v7);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v9);
      }
    }
  }
  return 0LL;
}
