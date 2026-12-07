/*
 * XREFs of _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___::_CTaskWrapper__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
