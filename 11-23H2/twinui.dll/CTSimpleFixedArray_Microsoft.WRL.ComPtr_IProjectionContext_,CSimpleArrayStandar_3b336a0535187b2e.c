/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z
 * Callers:
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
        __int64 *a1,
        struct IUnknown **a2,
        struct IUnknown *a3,
        _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rax
  int v9; // ebp
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, struct IUnknown **); // rbx
  struct IUnknown *v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
  {
    return 2147647531LL;
  }
  while ( 1 )
  {
    v8 = *a1;
    v13 = 0LL;
    v9 = -1;
    v10 = *(_QWORD *)(v8 + 8 * v4);
    v11 = *(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v10 + 96LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    if ( v11(v10, &v13) >= 0 )
    {
      v9 = ((unsigned int)SHIsSameObject(v13, *a2) != 0) - 1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    if ( !v9 )
    {
      break;
    }
    if ( ++v4 >= (unsigned __int64)a1[1] )
    {
      return 2147647531LL;
    }
  }
  *a4 = v4;
  return 0LL;
}
