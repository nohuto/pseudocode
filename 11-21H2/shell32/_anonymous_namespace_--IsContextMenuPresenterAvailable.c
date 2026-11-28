/*
 * XREFs of _anonymous_namespace_::IsContextMenuPresenterAvailable @ 0x1802B5EC8
 * Callers:
 *     ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B3D30 (-GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B4AB0 (-GetTitle@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802B8D10 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

bool __fastcall anonymous_namespace_::IsContextMenuPresenterAvailable(IUnknown *punk)
{
  bool v2; // di
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         punk,
         &GUID_0aee655f_9b0f_493f_9843_a4a0abbe928f,
         &GUID_00000000_0000_0000_c000_000000000046,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
