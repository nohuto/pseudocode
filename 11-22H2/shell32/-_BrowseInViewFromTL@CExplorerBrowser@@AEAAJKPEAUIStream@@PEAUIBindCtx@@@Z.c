/*
 * XREFs of ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180332550
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x18032FDF0 (-LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z @ 0x18032FE60 (-LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z.c)
 *     ?SetPositionCookie@CExplorerBrowser@@UEAAJK@Z @ 0x180331DF0 (-SetPositionCookie@CExplorerBrowser@@UEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180333E04 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18033533C (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseInViewFromTL(
        CExplorerBrowser *this,
        unsigned int a2,
        struct IStream *a3,
        struct IBindCtx *a4)
{
  int updated; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 *v12; // [rsp+30h] [rbp-38h] BYREF

  updated = -2147418113;
  if ( *((_QWORD *)this + 37) )
  {
    updated = CExplorerBrowser::_UpdateTravelLog(this, 1, 0);
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 **))(**((_QWORD **)this + 37) + 120LL))(
                  *((_QWORD *)this + 37),
                  0LL,
                  &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                  &v12);
      if ( updated >= 0 )
      {
        v9 = *v12;
        if ( a3 )
          v10 = (*(__int64 (__fastcall **)(__int64 *, struct IStream *, struct IBindCtx *))(v9 + 32))(v12, a3, a4);
        else
          v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v9 + 48))(v12, a2);
        updated = v10;
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        if ( updated >= 0 )
          CExplorerBrowser::_NavigateNotifySuccess(this);
      }
    }
  }
  return (unsigned int)updated;
}
