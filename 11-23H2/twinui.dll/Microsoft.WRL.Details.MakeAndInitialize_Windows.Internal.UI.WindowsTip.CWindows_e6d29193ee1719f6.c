/*
 * XREFs of ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z
 * Callers:
 *     _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator()
 * Callees:
 *     ??0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v6; // rax
  int v7; // edi
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v8; // rax
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v9; // rbx
  volatile int *v10; // rdx
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v12; // [rsp+40h] [rbp+8h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)operator new(
                                                                    0x188uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v12);
    return (unsigned int)v7;
  }
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CWindowsTipPresenter(v6);
  v12 = 0LL;
  v13 = v8;
  v9 = v8;
  v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(v8, a2, a3);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v13);
    goto LABEL_5;
  }
  if ( v9 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)v9 + 44),
      v10);
  }
  *a1 = v9;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v13);
  return 0LL;
}
