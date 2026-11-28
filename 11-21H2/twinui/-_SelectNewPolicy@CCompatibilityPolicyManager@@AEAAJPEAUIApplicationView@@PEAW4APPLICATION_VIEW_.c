/*
 * XREFs of ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18004B768
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18004B674 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000E250 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B8DC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_SelectNewPolicy(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, struct IImmersiveApplication **); // rdi
  int WorkAreaBasedPolicy; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IImmersiveApplication *v15; // [rsp+58h] [rbp+38h] BYREF
  __int64 v16; // [rsp+60h] [rbp+40h] BYREF

  *(_DWORD *)a3 = 0;
  v15 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v16 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v15, &v16) < 0 )
    goto LABEL_8;
  v6 = v16;
  v15 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v16 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  WorkAreaBasedPolicy = v7(v6, &v15);
  v9 = WorkAreaBasedPolicy;
  if ( WorkAreaBasedPolicy < 0 )
  {
    v13 = 263LL;
    goto LABEL_17;
  }
  v10 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v15 + 328LL))(v15, 4LL);
  *(_DWORD *)a3 = 0;
  if ( v10
    || !(*(unsigned int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v15 + 328LL))(v15, 3LL)
    || (WorkAreaBasedPolicy = CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(this, v15, a3),
        v9 = WorkAreaBasedPolicy,
        WorkAreaBasedPolicy >= 0) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
LABEL_8:
    v9 = 0;
    goto LABEL_9;
  }
  v13 = 272LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)WorkAreaBasedPolicy);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
LABEL_9:
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  return v9;
}
