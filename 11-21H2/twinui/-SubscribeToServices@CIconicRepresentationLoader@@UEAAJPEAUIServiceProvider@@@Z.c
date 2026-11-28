/*
 * XREFs of ?SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SubscribeToServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // rax
  int v5; // ebp
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v7; // rbx
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2->__vftable;
  v5 = 0;
  v9 = 0LL;
  QueryService = v2->QueryService;
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v9, &v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v7);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v9 + 24LL))(
           v9,
           803LL,
           ((unsigned __int64)this + 64) & -(__int64)(this != (CIconicRepresentationLoader *)24),
           (char *)this + 96);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v9 + 24LL))(
             v9,
             798LL,
             ((unsigned __int64)this + 64) & -(__int64)(this != (CIconicRepresentationLoader *)24),
             (char *)this + 100);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 120LL))(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  return (unsigned int)v5;
}
