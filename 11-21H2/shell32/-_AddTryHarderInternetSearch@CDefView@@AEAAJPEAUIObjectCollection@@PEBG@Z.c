/*
 * XREFs of ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x180236B84
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236F30 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023D09C (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UICommDlgBrowser2@@@@YAXPEAPEAUICommDlgBrowser2@@@Z @ 0x18021AFB8 (--$SafeRelease@UICommDlgBrowser2@@@@YAXPEAPEAUICommDlgBrowser2@@@Z.c)
 *     CreateTryHarderItemInternet @ 0x18029A5E0 (CreateTryHarderItemInternet.c)
 */

__int64 __fastcall CDefView::_AddTryHarderInternetSearch(
        IUnknown **this,
        struct IObjectCollection *a2,
        const unsigned __int16 *a3)
{
  int TryHarderItemInternet; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rdx
  void *v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  TryHarderItemInternet = 0;
  ppvOut = 0LL;
  v7 = SHWindowsPolicy(&POLID_NoSearchInternetTryHarderButton);
  if ( !v7
    && IUnknown_QueryService(
         this[18],
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v11 = v10 + 5;
    TryHarderItemInternet = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, 0LL, (unsigned int)(v10 + 5), v15, (char **)&pv);
    if ( TryHarderItemInternet >= 0 )
    {
      v12 = v11;
      v13 = pv;
      TryHarderItemInternet = StringCchPrintfW((unsigned __int16 *)pv, v12, L"\"? %s\"", a3);
      if ( TryHarderItemInternet >= 0 )
      {
        TryHarderItemInternet = CreateTryHarderItemInternet(
                                  6,
                                  (_DWORD)v13,
                                  0,
                                  (unsigned int)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                                  (__int64)&pv);
        if ( TryHarderItemInternet >= 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *, LPVOID))a2->lpVtbl->AddObject)(a2, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  SafeRelease<ICommDlgBrowser2>((__int64 *)&ppvOut);
  WinSqmSetDWORD(0LL, 3456LL, v7);
  return (unsigned int)TryHarderItemInternet;
}
