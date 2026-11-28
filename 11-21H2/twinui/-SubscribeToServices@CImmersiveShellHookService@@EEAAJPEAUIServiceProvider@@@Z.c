/*
 * XREFs of ?SubscribeToServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x18003CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::SubscribeToServices(
        CImmersiveShellHookService *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v5; // rbx
  __int64 result; // rax
  _QWORD *v7; // r14
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  QueryService = a2->QueryService;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)this + 192, &v11);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v5);
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
             a2,
             &IID_IClassicWindowManager,
             &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
             v5);
  if ( (int)result >= 0 )
  {
    v7 = (_QWORD *)((char *)this + 208);
    v8 = a2->QueryService;
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)this + 208, &v11);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v9);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
               a2,
               &IID_IImmersiveWindowMessageService,
               &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
               v9);
    if ( (int)result >= 0 )
    {
      v10 = (unsigned __int64)this + 64;
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v7 + 24LL))(
                 *v7,
                 *((unsigned int *)this + 40),
                 ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveShellHookService *)48),
                 (char *)this + 164);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v7 + 24LL))(
                   *v7,
                   *((unsigned int *)this + 44),
                   v10 & -(__int64)(this != (CImmersiveShellHookService *)48),
                   (char *)this + 180);
        if ( (int)result >= 0 )
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v7 + 24LL))(
                   *v7,
                   *((unsigned int *)this + 46),
                   v10 & -(__int64)(this != (CImmersiveShellHookService *)48),
                   (char *)this + 188);
      }
    }
  }
  return result;
}
