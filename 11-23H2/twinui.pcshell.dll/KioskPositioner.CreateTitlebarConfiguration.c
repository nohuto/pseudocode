/*
 * XREFs of ?CreateTitlebarConfiguration@KioskPositioner@@AEAA?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?GetChromeConfigurationForView@KioskPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     std::_Func_impl_no_alloc__lambda_cec8775a2fe12adc7fff08f1d1b8cc11__wil::com_ptr_t_IApplicationViewTitlebarConfiguration_wil::err_exception_policy___::_Do_call
 * Callees:
 *     ??$MakeAndInitializeOrThrow@VApplicationViewTitlebarConfiguration@@$$V@wil@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 */

volatile int *__fastcall KioskPositioner::CreateTitlebarConfiguration(__int64 a1, volatile int *a2)
{
  volatile int *v3; // rax
  volatile int *v4; // rax
  volatile int *v5; // rax
  volatile int *v6; // rax
  volatile int *v7; // rax
  volatile int *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  wil::MakeAndInitializeOrThrow<ApplicationViewTitlebarConfiguration,>((volatile int *)&v9);
  *((_WORD *)v9 + 24) = 1;
  v3 = v9;
  *((_DWORD *)v9 + 13) = 1;
  *((_DWORD *)v3 + 14) = 1;
  v4 = v9;
  *((_DWORD *)v9 + 16) = 0;
  *((_DWORD *)v4 + 15) = 55;
  v5 = v9;
  *((_DWORD *)v9 + 18) = 0;
  *((_DWORD *)v5 + 17) = 255;
  *((_DWORD *)v9 + 19) = 128;
  v6 = v9;
  *((_DWORD *)v9 + 20) = 0;
  *((_BYTE *)v6 + 84) = 1;
  *((_DWORD *)v9 + 22) = 0;
  v7 = v9;
  v9 = 0LL;
  *(_QWORD *)a2 = v7;
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(&v9);
  return a2;
}
