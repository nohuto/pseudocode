/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 * Callers:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  struct IUnknown *v2; // r8
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax
  __int64 v7; // [rsp+28h] [rbp-49h]
  __int64 v8; // [rsp+28h] [rbp-49h]
  __int64 v9; // [rsp+30h] [rbp-41h]
  __int64 v10; // [rsp+30h] [rbp-41h]
  __int64 v11; // [rsp+30h] [rbp-41h]
  __int64 v12; // [rsp+38h] [rbp-39h]
  __int64 v13; // [rsp+38h] [rbp-39h]
  struct IConnectionPoint *v14; // [rsp+48h] [rbp-29h] BYREF
  struct ITravelLog *v15; // [rsp+50h] [rbp-21h] BYREF
  __int16 v16; // [rsp+58h] [rbp-19h] BYREF
  __int64 v17; // [rsp+60h] [rbp-11h]
  __int128 v18; // [rsp+70h] [rbp-1h] BYREF
  __int64 v19; // [rsp+80h] [rbp+Fh]
  _BYTE v20[48]; // [rsp+88h] [rbp+17h] BYREF

  if ( CExplorerBrowser::FindConnectionPoint((CExplorerBrowser *)((char *)this + 144), &DIID_DWebBrowserEvents2, &v14) >= 0 )
  {
    v17 = 0LL;
    v16 = 8;
    v19 = 0LL;
    LODWORD(v9) = 16396;
    v18 = 0LL;
    if ( !(unsigned int)SHPackDispParams(
                          (__int64)&v18,
                          (__int64)v20,
                          2LL,
                          9LL,
                          ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                          v9,
                          (__int64)&v16) )
    {
      IConnectionPoint_InvokeWithCancel((__int64)v14, 252LL, (__int64)&v18, 0LL, 0LL);
    }
    if ( CExplorerBrowser::GetTravelLog((LPVOID *)this + 17, &v15) >= 0 )
    {
      LODWORD(v12) = (((unsigned int (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64, _QWORD))v15->lpVtbl->GetTravelEntry)(
                        v15,
                        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                        0xFFFFFFFFLL,
                        0LL) != 0)
                   - 1;
      LODWORD(v10) = 11;
      LODWORD(v7) = 2;
      if ( !(unsigned int)SHPackDispParams((__int64)&v18, (__int64)v20, 2LL, 3LL, v7, v10, v12) )
      {
        IConnectionPoint_SimpleInvoke((__int64)v14, 105LL, (__int64)&v18);
      }
      LODWORD(v13) = (((unsigned int (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64))v15->lpVtbl->GetTravelEntry)(
                        v15,
                        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                        1LL) != 0)
                   - 1;
      LODWORD(v11) = 11;
      LODWORD(v8) = 1;
      if ( !(unsigned int)SHPackDispParams((__int64)&v18, (__int64)v20, 2LL, 3LL, v8, v11, v13) )
      {
        IConnectionPoint_SimpleInvoke((__int64)v14, 105LL, (__int64)&v18);
      }
      ((void (__fastcall *)(struct ITravelLog *))v15->lpVtbl->Release)(v15);
    }
    (*(void (__fastcall **)(struct IConnectionPoint *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v2 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v2 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(
      (struct CIDLTree **)this,
      *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73),
      v2);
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
      {
        break;
      }
      Ptr = DPA_GetPtr(v4, i);
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
      }
    }
  }
  if ( *((char *)this + 288) >= 0 )
  {
    CExplorerBrowser::_SaveTopView(this);
  }
}
