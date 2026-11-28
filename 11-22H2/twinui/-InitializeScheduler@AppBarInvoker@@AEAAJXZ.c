/*
 * XREFs of ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x18021A8A4
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18021A5F8 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall AppBarInvoker::InitializeScheduler(AppBarInvoker *this)
{
  HRESULT Instance; // ebx
  __int64 v2; // rdx
  LPVOID *ppv; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_QWORD *)this + 2) )
  {
    Instance = -2147023728;
    v2 = 322LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  ppv = (LPVOID *)((char *)this + 48);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 6);
  Instance = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  if ( Instance < 0 )
  {
    v2 = 324LL;
    goto LABEL_7;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  if ( Instance < 0 )
  {
    v2 = 325LL;
    goto LABEL_7;
  }
  return (unsigned int)Instance;
}
