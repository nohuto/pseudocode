/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CExplorerBrowser::Exec(
        CExplorerBrowser *this,
        struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        struct tagVARIANT *a5)
{
  unsigned int v6; // edi
  int v7; // r8d
  _QWORD *v8; // r9
  int v9; // r8d
  __int64 v11; // [rsp+28h] [rbp-50h]
  struct IConnectionPoint *v12; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v14[24]; // [rsp+50h] [rbp-28h] BYREF

  v6 = -2147221248;
  if ( a2 )
  {
    if ( IsEqualGUID(&CGID_Explorer, a2) )
    {
      if ( v7 == 73 )
      {
        if ( CExplorerBrowser::FindConnectionPoint(
               (CExplorerBrowser *)((char *)this - 48),
               &DIID_DWebBrowserEvents2,
               &v12) >= 0 )
        {
          IConnectionPoint_SimpleInvoke((__int64)v12, 281LL, 0LL);
          (*(void (__fastcall **)(struct IConnectionPoint *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      else if ( v7 == 94 )
      {
        CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
      }
    }
    else if ( IsEqualGUID(&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, v8) && v9 == 16 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
      if ( CExplorerBrowser::FindConnectionPoint(
             (CExplorerBrowser *)((char *)this - 48),
             &DIID_DWebBrowserEvents2,
             &v12) >= 0
        && !(unsigned int)SHPackDispParams((__int64)v13, (__int64)v14, 1LL, 8LL, a5->llVal, v11, (__int64)v12) )
      {
        v6 = IConnectionPoint_SimpleInvoke((__int64)v12, 224LL, (__int64)v13);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    }
  }
  return v6;
}
