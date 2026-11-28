/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C53B0
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C0B60 (-CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x1803C513C (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplashScreen_CreateInstance(const struct _GUID *a1, void **a2)
{
  CImmersiveSplashScreen *v4; // rax
  CImmersiveSplashScreen *v5; // rbx
  CImmersiveSplashScreen *v6; // rax
  unsigned int v7; // ebx
  CImmersiveSplashScreen *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (CImmersiveSplashScreen *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
  {
    v9 = 0LL;
    goto LABEL_5;
  }
  memset_0(v4, 0, 0x40uLL);
  v6 = CImmersiveSplashScreen::CImmersiveSplashScreen(v5);
  v9 = v6;
  if ( !v6 )
  {
LABEL_5:
    v7 = -2147024882;
    goto LABEL_6;
  }
  v7 = (**(__int64 (__fastcall ***)(CImmersiveSplashScreen *, const struct _GUID *, void **))v6)(v6, a1, a2);
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return v7;
}
