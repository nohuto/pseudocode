/*
 * XREFs of ?_ProfferToBrowser@CInfoBarHostModuleInner@@AEAAXH@Z @ 0x180007A64
 * Callers:
 *     ?SetSite@CInfoBarHostModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18006AEE0 (-SetSite@CInfoBarHostModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CInfoBarHostModuleInner::_ProfferToBrowser(CInfoBarHostModuleInner *this, int a2)
{
  int v4; // eax
  void *v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_d3b1caf5_ec4f_4b2e_bcb0_60d715c93cb2,
         &ppvOut) >= 0 )
  {
    v4 = *((_DWORD *)this + 62);
    if ( a2 )
    {
      if ( !v4 )
      {
        v5 = ppvOut;
        *((_DWORD *)this + 62) = 1;
        IUnknown_ProfferService(v5, &IID_IInfoBarHost, ((unsigned __int64)this + 240) & -(__int64)(this != 0LL));
      }
    }
    else if ( v4 )
    {
      if ( *((_DWORD *)this + 63) )
        IUnknown_ProfferService(ppvOut, &IID_IInfoBarHost, 0LL);
      *((_DWORD *)this + 62) = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
