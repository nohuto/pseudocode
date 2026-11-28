/*
 * XREFs of ?UnsubscribeFromServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180013740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuietHoursManager::UnsubscribeFromServices(
        CQuietHoursManager *this,
        struct IServiceProvider *a2,
        __int64 a3)
{
  IServiceProvider_vtbl *v5; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v7; // rbx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 15) || *((_DWORD *)this + 32) )
  {
    v5 = a2->__vftable;
    v9 = 0LL;
    QueryService = v5->QueryService;
    v7 = *(_QWORD *)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v9, &v10, a3);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64))QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           v7) >= 0 )
    {
      if ( *((_DWORD *)this + 30) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9);
        *((_DWORD *)this + 30) = 0;
      }
      if ( *((_DWORD *)this + 31) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
        *((_DWORD *)this + 31) = 0;
      }
      if ( *((_DWORD *)this + 32) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
        *((_DWORD *)this + 32) = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  }
  return 0LL;
}
