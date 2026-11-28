/*
 * XREFs of ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DD148
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DD30C (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(CAudioFlyoutController *this)
{
  unsigned int v1; // esi
  __int64 *v3; // rbx
  __int64 *v4; // rbx
  HRESULT Service; // ebx
  __int64 *v6; // rbx
  __int64 v8; // [rsp+60h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+40h] BYREF

  v1 = *((_DWORD *)this + 35);
  *((_DWORD *)this + 35) = 0;
  v10 = 0LL;
  v3 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v10, &v8);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v3);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 2),
         (const GUID *const)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)v3) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, v1);
  v9 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v9, &v8);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v4);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 2),
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
              (void **)v4);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v9 + 24LL))(
                v9,
                (char *)this + 88,
                (char *)this + 136);
    if ( Service >= 0 )
    {
      v8 = 0LL;
      v6 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v8, &v11);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
      Service = IUnknown_QueryService(
                  *((IUnknown **)this + 2),
                  &IID_IImmersiveWindowMessageService,
                  &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                  (void **)v6);
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v8 + 24LL))(
                    v8,
                    26LL,
                    (char *)this + 104,
                    (char *)this + 144);
        if ( Service >= 0 )
          Service = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v8 + 24LL))(
                      v8,
                      794LL,
                      (char *)this + 104,
                      (char *)this + 148);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v8);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  return (unsigned int)Service;
}
