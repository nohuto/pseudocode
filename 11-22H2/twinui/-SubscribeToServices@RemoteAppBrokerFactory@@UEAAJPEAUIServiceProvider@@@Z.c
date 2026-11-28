/*
 * XREFs of ?SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@@Details@12@XZ @ 0x18008A224 (--I-$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIP.c)
 *     ?InternalRelease@?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ @ 0x180090FAC (-InternalRelease@-$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::SubscribeToServices(
        RemoteAppBrokerFactory *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v5; // rbx
  int v6; // ebx
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  QueryService = a2->QueryService;
  v5 = *(_QWORD *)Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::operator&((char *)this + 96, &v11);
  Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::InternalRelease(v5);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64))QueryService)(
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
    v7 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 13);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v7)(
           a2,
           &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
           &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
           (char *)this + 104);
    if ( v6 >= 0 )
      return 0LL;
    v9 = 18LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
