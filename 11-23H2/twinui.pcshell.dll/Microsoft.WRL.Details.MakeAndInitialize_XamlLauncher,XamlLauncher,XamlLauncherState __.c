/*
 * XREFs of ??$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlLauncher@@$$QEAPEAVXamlLauncherState@@@Z
 * Callers:
 *     XamlLauncher_CreateInstance
 * Callees:
 *     ??0XamlLauncher@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z
 *     ?InternalRelease@?$ComPtr@VXamlLauncher@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<XamlLauncher,XamlLauncher,XamlLauncherState *>(
        XamlLauncher **a1,
        _QWORD *a2)
{
  volatile signed __int32 *v4; // rax
  XamlLauncher *v5; // rdi
  volatile int *v6; // rdx
  unsigned int v7; // edi
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp+18h]
  volatile signed __int32 *v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(512LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v10 = v4;
  if ( v4 )
  {
    v11 = v4;
    v5 = XamlLauncher::XamlLauncher((XamlLauncher *)v4);
    v9 = (volatile signed __int32 *)v5;
    Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=(
      (__int64 *)v5 + 49,
      (*a2 + 24LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*a2 >> 64));
    if ( v5 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((XamlLauncher *)((char *)v5 + 116), v6);
    }
    *a1 = v5;
    v7 = 0;
    Microsoft::WRL::ComPtr<XamlLauncher>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
