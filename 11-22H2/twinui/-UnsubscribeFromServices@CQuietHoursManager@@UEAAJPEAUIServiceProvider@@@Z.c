/*
 * XREFs of ?UnsubscribeFromServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008F3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuietHoursManager::UnsubscribeFromServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v6; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 15) || *((_DWORD *)this + 32) )
  {
    v4 = a2->__vftable;
    v8 = 0LL;
    QueryService = v4->QueryService;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v8,
                       &v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
           v6) >= 0 )
    {
      if ( *((_DWORD *)this + 30) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8);
        *((_DWORD *)this + 30) = 0;
      }
      if ( *((_DWORD *)this + 31) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
        *((_DWORD *)this + 31) = 0;
      }
      if ( *((_DWORD *)this + 32) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
        *((_DWORD *)this + 32) = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v8);
  }
  return 0LL;
}
