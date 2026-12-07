/*
 * XREFs of ?_ProfferToBrowser@CInfoBarHostModuleInner@@AEAAXH@Z
 * Callers:
 *     ?SetSite@CInfoBarHostModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
        IUnknown_ProfferService(
          (__int64)v5,
          (__int64)&IID_IInfoBarHost,
          ((unsigned __int64)this + 240) & -(__int64)(this != 0LL),
          (char *)this + 252);
      }
    }
    else if ( v4 )
    {
      if ( *((_DWORD *)this + 63) )
      {
        IUnknown_ProfferService((__int64)ppvOut, (__int64)&IID_IInfoBarHost, 0LL);
      }
      *((_DWORD *)this + 62) = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
