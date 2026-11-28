/*
 * XREFs of ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x18022E3D8
 * Callers:
 *     _lambda_7d04e3db6859e950de4e47c96a996fe3_::operator() @ 0x18022F028 (_lambda_7d04e3db6859e950de4e47c96a996fe3_--operator().c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801427E4 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1803AD790 (--0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B3C64 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v6; // rax
  int v7; // ebx
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v8; // rdi
  volatile int *v9; // rdx
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)operator new(
                                                                    0x188uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v11 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CWindowsTipPresenter(v6);
    v8 = v11;
    v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(v11, a2, a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)v8 + 44),
          v9);
      *a1 = v8;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
