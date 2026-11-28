/*
 * XREFs of ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B2A00
 * Callers:
 *     ??R_lambda_046a14da7ae59471ebe006fab6497d99_@@QEBAXXZ @ 0x1802B4F1C (--R_lambda_046a14da7ae59471ebe006fab6497d99_@@QEBAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ @ 0x1802B4094 (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1802B84EC (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802B8548 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BAB04 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
        ShellExperienceHelpers::Internal::ProxyModalWindow **a1,
        HWND *a2,
        HWND *a3,
        struct IPrivilegedForegroundOperations **a4)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow *v8; // rax
  int v9; // edi
  ShellExperienceHelpers::Internal::ProxyModalWindow *v10; // rbp
  ShellExperienceHelpers::Internal::ProxyModalWindow *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (ShellExperienceHelpers::Internal::ProxyModalWindow *)operator new(
                                                               0x78uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v12 = v8;
  if ( v8 )
  {
    v10 = (ShellExperienceHelpers::Internal::ProxyModalWindow *)ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow(v8);
    v12 = v10;
    v9 = ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(&v12);
      *a1 = v10;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
