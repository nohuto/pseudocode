/*
 * XREFs of _lambda_02bd36144cecb3b34e06001620d13239_::operator() @ 0x1800A75E4
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A72D8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YA?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1800A7FE0 (--$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YA-AV-$unique_ptr@$$BY0A@UWorkAr.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800CD798 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHMapWindowRects @ 0x18059BE58 (SHMapWindowRects.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_02bd36144cecb3b34e06001620d13239_::operator()(HWND **a1)
{
  HWND *v2; // rsi
  _DWORD *v3; // rbx
  __int64 v4; // r14
  int DpiForMonitor; // eax
  __int64 v6; // rcx
  int (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rcx
  int v8; // edi
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  int WindowDPI; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *a1;
  if ( *((_DWORD *)*a1 + 75) > 1u || (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)a1) )
    SHMapWindowRects(0LL, *a1[1]);
  wil::make_unique_cotaskmem_nothrow<WorkAreaWithDPI [0]>(&pv, *((unsigned int *)v2 + 75));
  v3 = pv;
  if ( !pv )
  {
    v10 = -2147024882;
    v13 = 1708LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)v10);
    goto LABEL_16;
  }
  v4 = 0LL;
  if ( *((_DWORD *)v2 + 75) )
  {
    while ( 1 )
    {
      WindowDPI = 0;
      LODWORD(v14) = 0;
      DpiForMonitor = GetDpiForMonitor(v2[v4 + 38], 0LL, &WindowDPI, &v14);
      if ( DpiForMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6B2,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)DpiForMonitor);
      if ( !WindowDPI )
      {
        WindowDPI = GetWindowDPI(v2[19]);
        if ( !WindowDPI )
          break;
      }
      v6 = 3 * v4;
      *(_OWORD *)&v3[2 * v6] = *((_OWORD *)*a1[2] + (unsigned int)v4);
      v3[2 * v6 + 4] = WindowDPI;
      v3[2 * v6 + 5] = v4 == 0;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= *((_DWORD *)v2 + 75) )
        goto LABEL_9;
    }
    v10 = -2147418113;
    v13 = 1720LL;
    goto LABEL_24;
  }
LABEL_9:
  v16 = 0LL;
  v7 = (int (__fastcall ***)(_QWORD, GUID *, _QWORD *))v2[20];
  v16 = 0LL;
  if ( v7
    && (**v7)(v7, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v14) >= 0
    && (v8 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
               v14,
               &OID_ListControl,
               &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
               &v16),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14),
        v8 >= 0)
    && (v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)v16 + 24LL))(
               v16,
               v3,
               *((unsigned int *)v2 + 75)),
        v10 = v9,
        v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C5,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    v10 = 0;
  }
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_16:
  if ( v3 )
    CoTaskMemFree(v3);
  return v10;
}
