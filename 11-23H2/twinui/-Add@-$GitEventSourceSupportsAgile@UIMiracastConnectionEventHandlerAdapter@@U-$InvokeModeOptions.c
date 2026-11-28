/*
 * XREFs of ?Add@?$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x180380EDC
 * Callers:
 *     ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x180382230 (-RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAPEAU3@@Z @ 0x18037FC58 (--$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V-$GitPtrSupportsAgile@UIMiracastCon.c)
 *     ?AddInternal@?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1803810B8 (-AddInternal@-$EventSource@UIMiracastConnectionEventHandlerAdapter@@U-$InvokeModeOptions@$0-1@WR.c)
 */

__int64 __fastcall Windows::Internal::GitEventSourceSupportsAgile<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
        __int64 a1,
        IUnknown *a2,
        __int64 a3)
{
  int v7; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  v7 = Windows::Internal::Details::CreateGitHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>>(
         a2,
         &v8);
  if ( v7 >= 0 )
  {
    if ( v8 )
      v7 = Microsoft::WRL::EventSource<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             a1,
             v8,
             a2->__vftable[1].QueryInterface,
             a3);
    else
      v7 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v7;
}
