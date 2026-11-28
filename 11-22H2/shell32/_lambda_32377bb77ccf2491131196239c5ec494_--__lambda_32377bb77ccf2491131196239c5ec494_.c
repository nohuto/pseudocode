/*
 * XREFs of _lambda_32377bb77ccf2491131196239c5ec494_::__lambda_32377bb77ccf2491131196239c5ec494_ @ 0x180156FF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___::_CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___ @ 0x180157018 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_32377bb77ccf2491131196239c5ec494___--_CTask.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x1806128AC (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_32377bb77ccf2491131196239c5ec494_::__lambda_32377bb77ccf2491131196239c5ec494_(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) )
    *(_QWORD *)(a1 + 40) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
