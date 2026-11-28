/*
 * XREFs of ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000E528
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18000E48C (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1801A8ED0 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_SelectNewPolicy(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  int (__fastcall *v6)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, struct IImmersiveApplication **); // rdi
  int WorkAreaBasedPolicy; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IImmersiveApplication *v16; // [rsp+58h] [rbp+38h] BYREF
  __int64 v17; // [rsp+60h] [rbp+40h] BYREF
  struct IApplicationView *v18; // [rsp+68h] [rbp+48h] BYREF

  *(_DWORD *)a3 = 0;
  v18 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
  v17 = 0LL;
  v6 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  if ( v6(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v17) >= 0 )
  {
    v7 = v17;
    v16 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v17 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    WorkAreaBasedPolicy = v8(v7, &v16);
    v10 = WorkAreaBasedPolicy;
    if ( WorkAreaBasedPolicy < 0 )
    {
      v13 = 263LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)WorkAreaBasedPolicy,
        savedregs);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
      goto LABEL_7;
    }
    v11 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v16 + 328LL))(v16, 4LL);
    *(_DWORD *)a3 = 0;
    if ( !v11 )
    {
      if ( (*(unsigned int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v16 + 328LL))(v16, 3LL) )
      {
        WorkAreaBasedPolicy = CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(this, v16, a3);
        v10 = WorkAreaBasedPolicy;
        if ( WorkAreaBasedPolicy < 0 )
        {
          v13 = 272LL;
          goto LABEL_11;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  v10 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return v10;
}
