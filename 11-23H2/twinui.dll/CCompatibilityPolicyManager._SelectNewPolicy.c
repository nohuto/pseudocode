/*
 * XREFs of ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IImmersiveApplication *v15; // [rsp+58h] [rbp+38h] BYREF
  __int64 v16; // [rsp+60h] [rbp+40h] BYREF
  struct IApplicationView *v17; // [rsp+68h] [rbp+48h] BYREF

  *(_DWORD *)a3 = 0;
  v17 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  v16 = 0LL;
  v6 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  if ( v6(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v16) >= 0 )
  {
    v7 = v16;
    v15 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v16 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    WorkAreaBasedPolicy = v8(v7, &v15);
    v10 = WorkAreaBasedPolicy;
    if ( WorkAreaBasedPolicy < 0 )
    {
      v13 = 263LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)WorkAreaBasedPolicy);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      goto LABEL_7;
    }
    v11 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v15 + 328LL))(v15, 4LL);
    *(_DWORD *)a3 = 0;
    if ( !v11 )
    {
      if ( (*(unsigned int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v15 + 328LL))(v15, 3LL) )
      {
        WorkAreaBasedPolicy = CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(this, v15, a3);
        v10 = WorkAreaBasedPolicy;
        if ( WorkAreaBasedPolicy < 0 )
        {
          v13 = 272LL;
          goto LABEL_11;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  v10 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return v10;
}
