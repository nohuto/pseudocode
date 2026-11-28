/*
 * XREFs of ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18008F1C4
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E590 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterSessionIdleNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  __int64 result; // rax
  char *v3; // rbp
  _QWORD *v6; // r15
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v8; // rbx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  result = 0LL;
  v3 = (char *)this + 232;
  if ( !*((_DWORD *)this + 58) )
  {
    v6 = (_QWORD *)((char *)this + 208);
    QueryService = a2->QueryService;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)this + 208,
                       &v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
               a2,
               &IID_IImmersiveSessionIdleDetector,
               &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
               v8);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 32LL))(
               *v6,
               ((unsigned __int64)this + 168) & -(__int64)(this != 0LL),
               v3);
  }
  return result;
}
