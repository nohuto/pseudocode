/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()
 * Callees:
 *     ??0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
        CAppCrusherCloseRequestedEventArgs **a1,
        _BYTE *a2,
        __int64 *a3,
        int *a4)
{
  volatile int *v8; // rax
  CAppCrusherCloseRequestedEventArgs *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  volatile int *v13; // rdx
  volatile int *v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (volatile int *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  if ( v8 )
  {
    v10 = CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs((CAppCrusherCloseRequestedEventArgs *)v8);
    v11 = *a4;
    v12 = *a3;
    *((_BYTE *)v10 + 56) = *a2;
    v14 = (volatile int *)v10;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)v10 + 6, v12);
    *((_DWORD *)v10 + 15) = v11;
    if ( v10 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (CAppCrusherCloseRequestedEventArgs *)((char *)v10 + 44),
        v13);
    }
    *a1 = v10;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v14);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return 2147942414LL;
  }
}
