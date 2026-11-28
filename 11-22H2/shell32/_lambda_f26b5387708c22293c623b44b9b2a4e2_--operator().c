/*
 * XREFs of _lambda_f26b5387708c22293c623b44b9b2a4e2_::operator() @ 0x18014715C
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18007D7F0 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4664 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHMapWindowRects @ 0x1801DC772 (SHMapWindowRects.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_f26b5387708c22293c623b44b9b2a4e2_::operator()(HWND **a1)
{
  HWND *v2; // rdi
  SIZE_T v3; // rsi
  char *v4; // rax
  _DWORD *v5; // rbx
  char *i; // rcx
  __int64 v7; // rsi
  int DpiForMonitor; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  int WindowDPI; // [rsp+20h] [rbp-30h] BYREF
  void *v14; // [rsp+28h] [rbp-28h] BYREF
  int v15; // [rsp+30h] [rbp-20h] BYREF
  char *v16; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = *a1;
  if ( *((_DWORD *)*a1 + 75) > 1u || (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)a1) )
    SHMapWindowRects(0LL, *a1[1]);
  v3 = 24LL * *((unsigned int *)v2 + 75);
  v4 = (char *)CoTaskMemAlloc(v3);
  v5 = v4;
  v16 = v4;
  if ( v4 )
  {
    for ( i = &v4[v3]; v4 != i; v4 += 24 )
    {
      *(_OWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
    }
  }
  if ( v5 )
  {
    v7 = 0LL;
    if ( *((_DWORD *)v2 + 75) )
    {
      while ( 1 )
      {
        WindowDPI = 0;
        v15 = 0;
        DpiForMonitor = GetDpiForMonitor(v2[v7 + 38], 0LL, &WindowDPI, &v15);
        if ( DpiForMonitor < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA49,
            (int)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)DpiForMonitor);
        if ( !WindowDPI )
        {
          WindowDPI = GetWindowDPI(v2[19]);
          if ( !WindowDPI )
            break;
        }
        v9 = 3 * v7;
        *(_OWORD *)&v5[2 * v9] = *((_OWORD *)*a1[2] + (unsigned int)v7);
        v5[2 * v9 + 4] = WindowDPI;
        v5[2 * v9 + 5] = v7 == 0;
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= *((_DWORD *)v2 + 75) )
          goto LABEL_14;
      }
      v11 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA4F,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)0x8000FFFFLL);
      CoTaskMemFree(v5);
      return v11;
    }
LABEL_14:
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    if ( (int)IUnknown_QueryObject(
                (struct IUnknown *)v2[20],
                &OID_ListControl,
                &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
                &v14) >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)v14 + 24LL))(
              v14,
              v5,
              *((unsigned int *)v2 + 75));
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5C,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        CoTaskMemFree(v5);
        return v11;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    CoTaskMemFree(v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA43,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
