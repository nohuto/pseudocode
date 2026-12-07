/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSessionConnected@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  int *v8; // r9
  int v9; // ebx
  BOOL v10; // eax
  LPWSTR v11; // rcx
  DWORD pBytesReturned; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  LPWSTR ppBuffer; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v14);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v14 + 88LL))(
           v14,
           &GUID_SESSION_DISPLAY_STATUS,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
           (char *)this + 144);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v14 + 72LL))(
             v14,
             ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
             (char *)this + 148);
      if ( v6 >= 0 )
      {
        if ( IsSessionConnected() )
        {
          v9 = 1;
          ppBuffer = 0LL;
          v10 = WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSIsRemoteSession, &ppBuffer, &pBytesReturned);
          v11 = ppBuffer;
          if ( v10 && *(_DWORD *)ppBuffer )
          {
            v9 = 2;
          }
          *((_DWORD *)this + 24) |= v9;
          if ( v11 )
          {
            WTSFreeMemory(v11);
          }
        }
        else
        {
          *((_DWORD *)this + 24) |= 4u;
        }
      }
    }
  }
  CImmersiveSessionIdleDetector::_PublishWNF((CImmersiveSessionIdleDetector *)((char *)this - 24), v5, v7, v8);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
  return (unsigned int)v6;
}
