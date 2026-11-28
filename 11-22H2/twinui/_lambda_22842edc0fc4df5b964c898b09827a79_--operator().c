/*
 * XREFs of _lambda_22842edc0fc4df5b964c898b09827a79_::operator() @ 0x1800C2734
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5___::Invoke @ 0x1800C2CE0 (CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_22842edc0fc4df5b964c898b09827a79_::operator()(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, GUID *, IUnknown **); // rbx
  HRESULT Service; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  punk = 0LL;
  v2 = *(_QWORD *)(*a1 + 200LL);
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v2 + 72LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
  Service = v3(v2, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
  v5 = Service;
  if ( Service >= 0 )
  {
    v7 = (__int64 *)a1[1];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
    Service = IUnknown_QueryService(
                punk,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                (void **)v7);
    v5 = Service;
    if ( Service >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 578LL;
  }
  else
  {
    v6 = 577LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)Service);
LABEL_7:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
  return v5;
}
