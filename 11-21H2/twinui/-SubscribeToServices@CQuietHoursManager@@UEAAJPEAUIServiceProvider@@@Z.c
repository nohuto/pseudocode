/*
 * XREFs of ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuietHoursManager::SubscribeToServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  unsigned __int64 v8; // rsi
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2->__vftable;
  v10 = 0LL;
  QueryService = v2->QueryService;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v10, &v11);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         v6);
  if ( v7 >= 0 )
  {
    v8 = (unsigned __int64)this + 72;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v10 + 88LL))(
           v10,
           &GUID_SESSION_USER_PRESENCE,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CQuietHoursManager *)40),
           (char *)this + 120);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v10 + 24LL))(
             v10,
             30LL,
             v8 & -(__int64)(this != (CQuietHoursManager *)40),
             (char *)this + 124);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v10 + 24LL))(
               v10,
               26LL,
               v8 & -(__int64)(this != (CQuietHoursManager *)40),
               (char *)this + 128);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
  return (unsigned int)v7;
}
