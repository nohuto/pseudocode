/*
 * XREFs of ??$MakeAndInitialize@VApplicationContainerActivationPolicy@@V1@PEAUIApplicationContainerActivationComponent@@AEA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationContainerActivationPolicy@@$$QEAPEAUIApplicationContainerActivationComponent@@AEA_N$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VApplicationContainerActivationPolicy@@PEAUIApplicationContainerActivationComponent@@AEA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@$$QEAPEAUIApplicationContainerActivationComponent@@AEA_N$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0ApplicationContainerActivationPolicy@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@QEAAXPEAVApplicationContainerActivationPolicy@@@Z
 *     ?InternalRelease@?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ApplicationContainerActivationPolicy@@QEAAJPEAUIApplicationContainerActivationComponent@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationContainerActivationPolicy,ApplicationContainerActivationPolicy,IApplicationContainerActivationComponent *,bool &,std::wstring>(
        volatile int **a1,
        __int64 *a2,
        char *a3,
        _QWORD *a4)
{
  ApplicationContainerActivationPolicy *v8; // rax
  int v9; // edi
  volatile int *v10; // rax
  _QWORD *v11; // r9
  volatile int *v12; // rbx
  volatile int *v13; // rdx
  volatile int *v15; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (ApplicationContainerActivationPolicy *)operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = (volatile int *)ApplicationContainerActivationPolicy::ApplicationContainerActivationPolicy(v8);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<ApplicationContainerActivationPolicy>::Attach((__int64 *)&v15, v10);
    v11 = a4;
    v12 = v15;
    v9 = ApplicationContainerActivationPolicy::RuntimeClassInitialize((__int64)v15, *a2, *a3, v11);
    if ( v9 >= 0 )
    {
      if ( v12 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 25), v13);
      }
      *a1 = v12;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ApplicationContainerActivationPolicy>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
