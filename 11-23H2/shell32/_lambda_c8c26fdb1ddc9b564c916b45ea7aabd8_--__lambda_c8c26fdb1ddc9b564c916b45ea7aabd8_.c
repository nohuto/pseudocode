/*
 * XREFs of _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_ @ 0x1801577F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___::_CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___ @ 0x180157818 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___--_CTask.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180611EAC (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) )
    *(_QWORD *)(a1 + 40) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
