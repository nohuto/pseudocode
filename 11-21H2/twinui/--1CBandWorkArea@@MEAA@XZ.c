/*
 * XREFs of ??1CBandWorkArea@@MEAA@XZ @ 0x180009A90
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180009A50 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180009C1C (-Destroy@-$CDSA_Base@W4ZBID@@@@QEAAHXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBandWorkArea::~CBandWorkArea(CBandWorkArea *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi

  *(_QWORD *)this = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *((_QWORD *)this + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  CDSA_Base<enum ZBID>::Destroy((char *)this + 56);
  v2 = (void *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 30) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(*((_QWORD *)this + 29) + 8 * v5++);
      while ( v5 < *((_QWORD *)this + 30) );
      v2 = (void *)*((_QWORD *)this + 29);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 216);
  v3 = (void *)*((_QWORD *)this + 23);
  if ( v3 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 24) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(*((_QWORD *)this + 23) + 8 * v6++);
      while ( v6 < *((_QWORD *)this + 24) );
      v3 = (void *)*((_QWORD *)this + 23);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 168);
  v4 = (void *)*((_QWORD *)this + 17);
  if ( v4 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 18) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(*((_QWORD *)this + 17) + 8 * v7++);
      while ( v7 < *((_QWORD *)this + 18) );
      v4 = (void *)*((_QWORD *)this + 17);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 120);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 24);
}
