/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180333614
 * Callers:
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18032C3F0 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180331D60 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180332188 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1801AC0D0 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1801AD778 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18032DF60 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180333A14 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  struct IUnknown *v2; // r8
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax
  unsigned __int64 v7; // [rsp+28h] [rbp-49h]
  struct IConnectionPoint *v8; // [rsp+48h] [rbp-29h] BYREF
  struct ITravelLog *v9; // [rsp+50h] [rbp-21h] BYREF
  __int16 v10; // [rsp+58h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp-11h]
  __int128 v12; // [rsp+70h] [rbp-1h] BYREF
  __int64 v13; // [rsp+80h] [rbp+Fh]
  _BYTE v14[48]; // [rsp+88h] [rbp+17h] BYREF

  if ( CExplorerBrowser::FindConnectionPoint((CExplorerBrowser *)((char *)this + 144), &DIID_DWebBrowserEvents2, &v8) >= 0 )
  {
    v11 = 0LL;
    v10 = 8;
    v13 = 0LL;
    v7 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
    v12 = 0LL;
    if ( !(unsigned int)SHPackDispParams(&v12, v14, 2LL) )
      IConnectionPoint_InvokeWithCancel(v8, 252LL, &v12, 0LL, 0LL, 16396, &v10);
    if ( CExplorerBrowser::GetTravelLog((LPVOID *)this + 17, &v9) >= 0 )
    {
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64, _QWORD, unsigned __int64))v9->lpVtbl->GetTravelEntry)(
        v9,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        0xFFFFFFFFLL,
        0LL,
        v7);
      if ( !(unsigned int)SHPackDispParams(&v12, v14, 2LL) )
        IConnectionPoint_SimpleInvoke(v8, 105LL, &v12);
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64))v9->lpVtbl->GetTravelEntry)(
        v9,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        1LL);
      if ( !(unsigned int)SHPackDispParams(&v12, v14, 2LL) )
        IConnectionPoint_SimpleInvoke(v8, 105LL, &v12);
      ((void (__fastcall *)(struct ITravelLog *))v9->lpVtbl->Release)(v9);
    }
    ((void (__fastcall *)(struct IConnectionPoint *))v8->lpVtbl->Release)(v8);
  }
  v2 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v2 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v2);
    SafeRelease<IUnknown>((__int64 *)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 58);
      if ( v4 )
      {
        v5 = *(_DWORD *)v4;
      }
      else
      {
        v5 = 0;
        v4 = 0LL;
      }
      if ( i >= v5 )
        break;
      Ptr = DPA_GetPtr(v4, i);
      if ( Ptr )
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
    }
  }
  if ( *((char *)this + 288) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}
