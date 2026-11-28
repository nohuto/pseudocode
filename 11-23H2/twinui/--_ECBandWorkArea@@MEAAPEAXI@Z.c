/*
 * XREFs of ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180022D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Destroy @ 0x18006A6F0 (DSA_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
CBandWorkArea *__fastcall CBandWorkArea::`vector deleting destructor'(CBandWorkArea *this, char a2)
{
  struct _DSA *v4; // rcx
  unsigned __int64 *v5; // rsi
  unsigned __int64 *v6; // rsi
  unsigned __int64 *v7; // rsi
  unsigned __int64 j; // rbp
  unsigned __int64 k; // rbp
  unsigned __int64 i; // rbp

  *(_QWORD *)this = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *((_QWORD *)this + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  v4 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  v5 = (unsigned __int64 *)((char *)this + 240);
  if ( *((_QWORD *)this + 29) )
  {
    for ( i = 0LL; i < *v5; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 29) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 29));
    *((_QWORD *)this + 29) = 0LL;
  }
  *v5 = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 27);
  v6 = (unsigned __int64 *)((char *)this + 192);
  if ( *((_QWORD *)this + 23) )
  {
    for ( j = 0LL; j < *v6; ++j )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 23) + 8 * j));
    CoTaskMemFree(*((LPVOID *)this + 23));
    *((_QWORD *)this + 23) = 0LL;
  }
  *v6 = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 21);
  v7 = (unsigned __int64 *)((char *)this + 144);
  if ( *((_QWORD *)this + 17) )
  {
    for ( k = 0LL; k < *v7; ++k )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 17) + 8 * k));
    CoTaskMemFree(*((LPVOID *)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  *v7 = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 24);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
