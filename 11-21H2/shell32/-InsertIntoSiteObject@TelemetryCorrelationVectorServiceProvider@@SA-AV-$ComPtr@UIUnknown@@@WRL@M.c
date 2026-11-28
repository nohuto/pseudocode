/*
 * XREFs of ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x18016381C
 * Callers:
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@PEBGIPEAUIContextMenu@@PEAUIShellItemArray@@@Z @ 0x1802261AC (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@PEBGIPEAUIContextMenu@@PEAUIShellItem.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18022A460 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180162F80 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180222A14 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
        _QWORD *a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  ppv = a1;
  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)a2, (struct IUnknown *)ppv);
    if ( IUnknown_SetSite(a3, a2 + 5) >= 0 )
    {
      *a1 = a2 + 5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
    }
    else
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite(a1, a2, a4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    *a1 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  }
  return a1;
}
