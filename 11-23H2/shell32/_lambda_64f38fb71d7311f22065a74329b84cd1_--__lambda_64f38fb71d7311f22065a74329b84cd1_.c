/*
 * XREFs of _lambda_64f38fb71d7311f22065a74329b84cd1_::__lambda_64f38fb71d7311f22065a74329b84cd1_ @ 0x180122930
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___::_CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___ @ 0x180122978 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___--_CTask.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180508CC0 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180509F50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_180509F50.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_64f38fb71d7311f22065a74329b84cd1_::__lambda_64f38fb71d7311f22065a74329b84cd1_(__int64 a1)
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
