/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180025324
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x18002541C (-RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIRudeWindowWin32Functions@@@WRL@Microsoft@@QEAAAEAV012@PEAUIRudeWindowWin32Functions@@@Z @ 0x18002485C (--4-$ComPtr@UIRudeWindowWin32Functions@@@WRL@Microsoft@@QEAAAEAV012@PEAUIRudeWindowWin32Function.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180041F38 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180084930 (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        __int64 **a1,
        __int64 *a2)
{
  CRudeWindowManager *v4; // rax
  __int64 *v5; // rdi
  volatile int *v6; // rdx
  int v7; // esi
  void *v9; // [rsp+20h] [rbp-58h] BYREF
  CRudeWindowManager *v10; // [rsp+28h] [rbp-50h]
  CRudeWindowManager *v11; // [rsp+30h] [rbp-48h]
  _OWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF

  *a1 = 0LL;
  v4 = (CRudeWindowManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v9 = v4;
  if ( v4 )
  {
    v11 = v4;
    v5 = (__int64 *)CRudeWindowManager::CRudeWindowManager(v4);
    v9 = v5;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IRudeWindowWin32Functions>::operator=(v5 + 30, *a2);
    v12[0] = IID_IRudeWindowManager;
    v12[1] = 0LL;
    v7 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(v5 + 5),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v12,
           1u);
    if ( v7 >= 0 )
    {
      if ( v5 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v5 + 148), v6);
      *a1 = v5;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
