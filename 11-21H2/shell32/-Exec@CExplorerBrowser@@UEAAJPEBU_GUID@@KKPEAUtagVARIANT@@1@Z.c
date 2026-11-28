/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1802D9A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1802D9C90 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1802E11D0 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 */

__int64 __fastcall CExplorerBrowser::Exec(CExplorerBrowser *this, const struct _GUID *a2, int a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  struct IConnectionPoint *v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+50h] [rbp-28h] BYREF

  v4 = -2147221248;
  if ( a2 )
  {
    v5 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( v5 )
    {
      v6 = *(_QWORD *)&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9.Data1 == *(_QWORD *)&a2->Data1 )
        v6 = *(_QWORD *)GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9.Data4 - *(_QWORD *)a2->Data4;
      if ( !v6 && a3 == 16 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        if ( (int)CExplorerBrowser::FindConnectionPoint(
                    (CExplorerBrowser *)((char *)this - 48),
                    &DIID_DWebBrowserEvents2,
                    &v8) >= 0
          && !(unsigned int)SHPackDispParams(v9, v10, 1LL) )
        {
          v4 = IConnectionPoint_SimpleInvoke(v8, 224LL, v9);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
      }
    }
    else if ( a3 == 73 )
    {
      if ( (int)CExplorerBrowser::FindConnectionPoint(
                  (CExplorerBrowser *)((char *)this - 48),
                  &DIID_DWebBrowserEvents2,
                  &v8) >= 0 )
      {
        IConnectionPoint_SimpleInvoke(v8, 281LL, 0LL);
        ((void (__fastcall *)(struct IConnectionPoint *))v8->lpVtbl->Release)(v8);
      }
    }
    else if ( a3 == 94 )
    {
      CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
    }
  }
  return v4;
}
