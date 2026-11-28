/*
 * XREFs of ?SubscribeToServices@DialogManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::SubscribeToServices(DialogManager *this, struct IServiceProvider *a2)
{
  char *v2; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 120;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 15);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))QueryService)(
         a2,
         &unk_1804971A8,
         &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
         v2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20,
    (int)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
