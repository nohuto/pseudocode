/*
 * XREFs of ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180016448
 * Callers:
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x1800163F0 (-SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800BA4C4 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800E0620 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTemplateBackground::_ConnectToView(CTemplateBackground *this, BOOL a2)
{
  char *v4; // rbx
  HRESULT v5; // esi
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v5 = IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v5 >= 0 )
      {
        v5 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)this + 60,
               0LL);
        if ( v5 >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 31, (IUnknown *)ppvOut);
          IUnknown_Set((IUnknown **)this + 32, punkTarget);
        }
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v4 = (char *)this + 256;
    v5 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 32),
           (DWORD *)this + 60,
           0LL);
    SafeRelease<IShellView>((char *)this + 248);
    SafeRelease<IDispatch>(v4);
  }
  return (unsigned int)v5;
}
