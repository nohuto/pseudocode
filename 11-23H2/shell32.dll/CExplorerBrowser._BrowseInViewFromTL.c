/*
 * XREFs of ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z
 *     ?SetPositionCookie@CExplorerBrowser@@UEAAJK@Z
 * Callees:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExplorerBrowser::_BrowseInViewFromTL(
        LPVOID *this,
        unsigned int a2,
        struct IStream *a3,
        struct IBindCtx *a4)
{
  int updated; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 *v12; // [rsp+30h] [rbp-38h] BYREF

  updated = -2147418113;
  if ( this[37] )
  {
    updated = CExplorerBrowser::_UpdateTravelLog(this, 1u, 0);
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 **))(*(_QWORD *)this[37] + 120LL))(
                  this[37],
                  0LL,
                  &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                  &v12);
      if ( updated >= 0 )
      {
        v9 = *v12;
        if ( a3 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64 *, struct IStream *, struct IBindCtx *))(v9 + 32))(v12, a3, a4);
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v9 + 48))(v12, a2);
        }
        updated = v10;
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        if ( updated >= 0 )
        {
          CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)this);
        }
      }
    }
  }
  return (unsigned int)updated;
}
