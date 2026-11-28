/*
 * XREFs of ?SubscribeToServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x18001D530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  QueryService = a2->QueryService;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)this + 192,
                     &v10);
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
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)this + 208,
                       &v10);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v9);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
               a2,
               &IID_IImmersiveWindowMessageService,
               &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
               v9);
    if ( (int)result >= 0 )
    {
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
                   ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveShellHookService *)48),
                   (char *)this + 180);
        if ( (int)result >= 0 )
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v7 + 24LL))(
                   *v7,
                   *((unsigned int *)this + 46),
                   ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveShellHookService *)48),
                   (char *)this + 188);
      }
    }
  }
  return result;
}
