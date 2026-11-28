/*
 * XREFs of _lambda_76b8247c3b34e17c6f144378a055f440_::__lambda_76b8247c3b34e17c6f144378a055f440_ @ 0x18011D668
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___::_CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___ @ 0x18011D6B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440___--_CTask.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18047A800 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011E7D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18011E7D0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_76b8247c3b34e17c6f144378a055f440_::__lambda_76b8247c3b34e17c6f144378a055f440_(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 112) )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::Release();
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
