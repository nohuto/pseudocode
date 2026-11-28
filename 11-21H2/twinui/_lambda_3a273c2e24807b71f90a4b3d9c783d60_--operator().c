/*
 * XREFs of _lambda_3a273c2e24807b71f90a4b3d9c783d60_::operator() @ 0x1803D94EC
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167___::Invoke @ 0x1803DA900 (CAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3a273c2e24807b71f90a4b3d9c783d60_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, _QWORD, GUID *, GUID *, IUnknown **); // rbx
  HRESULT Service; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  punk = 0LL;
  v3 = *(_QWORD *)(v1 + 200);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v3 + 72LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
  Service = v4(v3, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
  v6 = Service;
  if ( Service >= 0 )
  {
    v8 = (__int64 *)a1[1];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
    Service = IUnknown_QueryService(
                punk,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                (void **)v8);
    v6 = Service;
    if ( Service >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 514LL;
  }
  else
  {
    v7 = 513LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)Service);
LABEL_7:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
  return v6;
}
