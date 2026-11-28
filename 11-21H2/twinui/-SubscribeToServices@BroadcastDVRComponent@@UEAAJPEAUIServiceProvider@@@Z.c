/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800331D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAllowedSku@@YA_NXZ @ 0x1800316B0 (-IsAllowedSku@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SubscribeToServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  NTSTATUS v10; // eax
  __int64 v12; // rdx
  __int64 v13[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  if ( !IsAllowedSku() )
    return 0LL;
  v13[0] = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v13);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 739LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v13[0] + 24LL))(
           v13[0],
           ((unsigned __int64)this + 64) & -(__int64)(this != (BroadcastDVRComponent *)56),
           (char *)this + 168);
    v6 = v5;
    if ( v5 < 0 )
    {
      v12 = 740LL;
    }
    else
    {
      v7 = a2->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 24);
      v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v7)(
             a2,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (char *)this + 192);
      v6 = v5;
      if ( v5 < 0 )
      {
        v12 = 743LL;
      }
      else
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 24) + 96LL))(
               *((_QWORD *)this + 24),
               ((unsigned __int64)this + 72) & -(__int64)(this != (BroadcastDVRComponent *)56),
               (char *)this + 172);
        v6 = v5;
        if ( v5 < 0 )
        {
          v12 = 744LL;
        }
        else
        {
          v8 = a2->QueryService;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
          v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
                 a2,
                 &IID_IImmersiveSessionIdleDetector,
                 &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                 &v16);
          v6 = v5;
          if ( v5 < 0 )
          {
            v12 = 747LL;
          }
          else
          {
            v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v16 + 32LL))(
                   v16,
                   ((unsigned __int64)this + 80) & -(__int64)(this != (BroadcastDVRComponent *)56),
                   (char *)this + 176);
            v6 = v5;
            if ( v5 < 0 )
            {
              v12 = 748LL;
            }
            else
            {
              v9 = a2->QueryService;
              Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
              v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v9)(
                     a2,
                     &SID_ImmersiveShellHookService,
                     &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                     &v15);
              v6 = v5;
              if ( v5 < 0 )
              {
                v12 = 751LL;
              }
              else
              {
                v5 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v15 + 24LL))(
                       v15,
                       &unk_180492528,
                       1LL,
                       ((unsigned __int64)this + 96) & -(__int64)(this != (BroadcastDVRComponent *)56),
                       (char *)this + 180);
                v6 = v5;
                if ( v5 >= 0 )
                {
                  v10 = RtlSubscribeWnfStateChangeNotification(
                          (PVOID *)this + 52,
                          WNF_SHEL_LOGON_COMPLETE,
                          0,
                          BroadcastDVRComponent::StaticShellReadyWNFCallback,
                          (char *)this - 56,
                          0LL,
                          0,
                          0);
                  if ( v10 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x2FD,
                      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      (const char *)(unsigned int)v10);
                  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
                  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v13);
                  return 0LL;
                }
                v12 = 752LL;
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v13);
  return v6;
}
