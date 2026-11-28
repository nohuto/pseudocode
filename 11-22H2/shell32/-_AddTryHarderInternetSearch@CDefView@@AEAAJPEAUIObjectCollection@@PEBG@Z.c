/*
 * XREFs of ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x180379620
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803799AC (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037EE5C (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateTryHarderItemInternet @ 0x1802EA7D0 (CreateTryHarderItemInternet.c)
 *     ??$SafeRelease@UICommDlgBrowser2@@@@YAXPEAPEAUICommDlgBrowser2@@@Z @ 0x1803645A0 (--$SafeRelease@UICommDlgBrowser2@@@@YAXPEAPEAUICommDlgBrowser2@@@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderInternetSearch(
        IUnknown **this,
        struct IObjectCollection *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rdx
  char *v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoSearchInternetTryHarderButton)
    && IUnknown_QueryService(
         this[18],
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) < 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    v10 = v9 + 5;
    v4 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, (unsigned int)(v9 + 5), v14, (char **)&pv);
    if ( v4 >= 0 )
    {
      v11 = v10;
      v12 = (char *)pv;
      v4 = StringCchPrintfW((unsigned __int16 *)pv, v11, L"\"? %s\"", a3);
      if ( v4 >= 0 )
      {
        v4 = CreateTryHarderItemInternet(6u, v12, 0LL, (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c, &pv);
        if ( v4 >= 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *, LPVOID))a2->lpVtbl->AddObject)(a2, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      CoTaskMemFree(v12);
    }
  }
  SafeRelease<ICommDlgBrowser2>((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
