/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180039320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?IsSessionConnected@@YA_NXZ @ 0x180039290 (-IsSessionConnected@@YA_NXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAW4_WTS_CONNECTSTATE_CLASS@@P6AXPEAX@Z$1?WTSFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAW41@PEAW41@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800392F8 (--1-$unique_storage@U-$resource_policy@PEAW4_WTS_CONNECTSTATE_CLASS@@P6AXPEAX@Z$1-WTSFreeMemory@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // edi
  int v6; // ebx
  DWORD pBytesReturned; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR ppBuffer; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v9 + 88LL))(
           v9,
           &GUID_SESSION_DISPLAY_STATUS,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
           (char *)this + 144);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v9 + 72LL))(
             v9,
             ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
             (char *)this + 148);
      if ( v5 >= 0 )
      {
        if ( IsSessionConnected() )
        {
          v6 = 1;
          ppBuffer = 0LL;
          if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSIsRemoteSession, &ppBuffer, &pBytesReturned)
            && *(_DWORD *)ppBuffer )
          {
            v6 = 2;
          }
          *((_DWORD *)this + 24) |= v6;
          wil::details::unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>((void **)&ppBuffer);
        }
        else
        {
          *((_DWORD *)this + 24) |= 4u;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  return (unsigned int)v5;
}
