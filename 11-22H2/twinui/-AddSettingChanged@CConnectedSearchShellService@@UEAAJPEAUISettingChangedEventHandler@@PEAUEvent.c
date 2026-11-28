/*
 * XREFs of ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1801B84A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x1801B1610 (--$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Win.c)
 *     ?AddInternal@?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUISettingChangedEventHandler@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1801B8358 (-AddInternal@-$EventSource@UISettingChangedEventHandler@@U-$InvokeModeOptions@$0-1@WRL@Microsoft.c)
 */

__int64 __fastcall CConnectedSearchShellService::AddSettingChanged(
        CConnectedSearchShellService *this,
        struct ISettingChangedEventHandler *a2,
        struct IUnknown **a3)
{
  int v6; // ebx
  struct IUnknown *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    v6 = Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
           (__int64)a2,
           &v8);
    if ( v6 >= 0 )
    {
      if ( v8 )
        v6 = Microsoft::WRL::EventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
               (__int64)this + 528,
               v8,
               *(void **)(*(_QWORD *)a2 + 24LL),
               a3);
      else
        v6 = -2147024809;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
