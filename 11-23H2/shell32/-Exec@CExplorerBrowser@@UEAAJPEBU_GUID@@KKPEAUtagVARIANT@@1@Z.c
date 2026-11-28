/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18032C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1801AC0D0 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180333614 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 */

__int64 __fastcall CExplorerBrowser::Exec(CExplorerBrowser *this, const struct _GUID *a2)
{
  unsigned int v3; // edi
  int v4; // r8d
  const GUID *v5; // r9
  int v6; // r8d
  struct IConnectionPoint *v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+50h] [rbp-28h] BYREF

  v3 = -2147221248;
  if ( a2 )
  {
    if ( IsEqualGUID(&CGID_Explorer, a2) )
    {
      if ( v4 == 73 )
      {
        if ( CExplorerBrowser::FindConnectionPoint(
               (CExplorerBrowser *)((char *)this - 48),
               &DIID_DWebBrowserEvents2,
               &v8) >= 0 )
        {
          IConnectionPoint_SimpleInvoke(v8, 281LL, 0LL);
          ((void (__fastcall *)(struct IConnectionPoint *))v8->lpVtbl->Release)(v8);
        }
      }
      else if ( v4 == 94 )
      {
        CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
      }
    }
    else if ( IsEqualGUID(&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, v5) && v6 == 16 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
      if ( CExplorerBrowser::FindConnectionPoint((CExplorerBrowser *)((char *)this - 48), &DIID_DWebBrowserEvents2, &v8) >= 0
        && !(unsigned int)SHPackDispParams(v9, v10, 1LL) )
      {
        v3 = IConnectionPoint_SimpleInvoke(v8, 224LL, v9);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    }
  }
  return v3;
}
