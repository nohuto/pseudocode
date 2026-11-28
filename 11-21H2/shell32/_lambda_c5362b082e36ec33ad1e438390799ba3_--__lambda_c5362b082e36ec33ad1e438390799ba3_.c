/*
 * XREFs of _lambda_c5362b082e36ec33ad1e438390799ba3_::__lambda_c5362b082e36ec33ad1e438390799ba3_ @ 0x180122B84
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___::_CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___ @ 0x180122BAC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___--_CTask.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x18055D158 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c5362b082e36ec33ad1e438390799ba3_::__lambda_c5362b082e36ec33ad1e438390799ba3_(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) )
    *(_QWORD *)(a1 + 40) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
