/*
 * XREFs of ?Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z @ 0x1804104DC
 * Callers:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x180411474 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWaitForNavigateComplete::Connect(IUnknown *punk, BOOL fConnect, IUnknown *a3)
{
  HRESULT v6; // ebx
  unsigned int *v7; // r8
  __int64 v8; // rax
  HRESULT v9; // eax
  void *v11; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( punk[3].lpVtbl )
  {
    if ( IUnknown_QueryService(a3, &IID_IWebBrowserApp, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) < 0 )
    {
      v6 = IUnknown_QueryService(
             a3,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
             &v11);
      if ( v6 >= 0 )
      {
        v7 = (unsigned int *)&punk[2].lpVtbl + 1;
        v8 = *(_QWORD *)v11;
        if ( fConnect )
          v9 = (*(__int64 (__fastcall **)(void *, unsigned __int64, unsigned int *))(v8 + 72))(
                 v11,
                 (unsigned __int64)&punk[1] & -(__int64)(punk != 0LL),
                 v7);
        else
          v9 = (*(__int64 (__fastcall **)(void *, _QWORD))(v8 + 80))(v11, *v7);
        v6 = v9;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    else
    {
      v6 = ConnectToConnectionPoint(punk, &DIID_DWebBrowserEvents, fConnect, (IUnknown *)ppvOut, (DWORD *)&punk[2], 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
