/*
 * XREFs of ??$MakeAndInitialize@VApplicationContainerActivationPolicy@@V1@PEAUIApplicationContainerActivationComponent@@AEAEAEAUtagINITIALWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationContainerActivationPolicy@@$$QEAPEAUIApplicationContainerActivationComponent@@AEAEAEAUtagINITIALWINDOWPLACEMENT@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VApplicationContainerActivationPolicy@@PEAUIApplicationContainerActivationComponent@@AEAEAEAUtagINITIALWINDOWPLACEMENT@@@wil@@YA?AV?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@$$QEAPEAUIApplicationContainerActivationComponent@@AEAEAEAUtagINITIALWINDOWPLACEMENT@@@Z
 * Callees:
 *     ??0ApplicationContainerActivationPolicy@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@QEAAXPEAVApplicationContainerActivationPolicy@@@Z
 *     ?InternalRelease@?$ComPtr@VApplicationContainerActivationPolicy@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ApplicationContainerActivationPolicy@@QEAAJPEAUIApplicationContainerActivationComponent@@_NUtagINITIALWINDOWPLACEMENT@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationContainerActivationPolicy,ApplicationContainerActivationPolicy,IApplicationContainerActivationComponent *,unsigned char &,tagINITIALWINDOWPLACEMENT &>(
        volatile int **a1,
        __int64 *a2,
        _BYTE *a3,
        __int128 *a4)
{
  ApplicationContainerActivationPolicy *v8; // rax
  int v9; // edi
  volatile int *v10; // rax
  __int128 v11; // xmm0
  int v12; // eax
  volatile int *v13; // rbx
  __int64 v14; // rdx
  char v15; // r8
  volatile int *v16; // rdx
  __int128 v18; // [rsp+20h] [rbp-28h] BYREF
  int v19; // [rsp+30h] [rbp-18h]
  volatile int *v20; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (ApplicationContainerActivationPolicy *)operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = (volatile int *)ApplicationContainerActivationPolicy::ApplicationContainerActivationPolicy(v8);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<ApplicationContainerActivationPolicy>::Attach((__int64 *)&v20, v10);
    v11 = *a4;
    v12 = *((_DWORD *)a4 + 4);
    v13 = v20;
    v14 = *a2;
    v15 = *a3 != 0;
    *((_QWORD *)&v18 + 1) = *((_QWORD *)&v11 + 1);
    v19 = v12;
    v9 = ApplicationContainerActivationPolicy::RuntimeClassInitialize((__int64)v20, v14, v15, (__int64)&v18, v11);
    if ( v9 >= 0 )
    {
      if ( v13 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 25), v16);
      }
      *a1 = v13;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ApplicationContainerActivationPolicy>::InternalRelease(&v20);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
