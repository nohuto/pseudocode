/*
 * XREFs of ??1?$async_iterable@UUri@Foundation@Windows@winrt@@@param@winrt@@QEAA@XZ @ 0x180105DFC
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$10 @ 0x18026A57C (_AreStickersPresentOnWallpaper_--_1_--dtor$10.c)
 *     _RemoveStickersFromCurrentWallpaper_::_1_::dtor$12 @ 0x18026AA29 (_RemoveStickersFromCurrentWallpaper_--_1_--dtor$12.c)
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$12 @ 0x18026DAA6 (_LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::param::async_iterable<winrt::Windows::Foundation::Uri>::~async_iterable<winrt::Windows::Foundation::Uri>(
        _QWORD *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
    *a1 = 0LL;
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1);
}
