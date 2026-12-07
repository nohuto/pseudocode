/*
 * XREFs of ?SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall RemoteAppBrokerFactory::SubscribeToServices(
        RemoteAppBrokerFactory *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 *v5; // rbx
  int v6; // ebx
  HRESULT (__cdecl *v7)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  QueryService = a2->lpVtbl->QueryService;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::operator&((__int64)this + 96, &v11);
  Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::InternalRelease(v5);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
         v5);
  if ( v6 < 0 )
  {
    v9 = 17LL;
  }
  else
  {
    v7 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 13);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v7)(
           a2,
           &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
           &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
           (char *)this + 104);
    if ( v6 >= 0 )
    {
      return 0LL;
    }
    v9 = 18LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
