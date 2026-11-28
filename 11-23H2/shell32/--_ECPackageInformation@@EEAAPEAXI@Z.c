/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180096540
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x18004637C (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CSecondaryTileFile@@AEAA@XZ @ 0x180505608 (--1CSecondaryTileFile@@AEAA@XZ.c)
 *     ??_G?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180505634 (--_G-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  unsigned int v4; // r14d
  char *i; // rsi
  __int64 v6; // rcx
  __int64 v8; // rdi
  unsigned __int64 j; // rsi
  __int64 v10; // rax
  CSecondaryTileFile *v11; // r14
  unsigned __int64 k; // rsi

  *(_QWORD *)this = &CPackageInformation::`vftable'{for `IPackageInformation'};
  *((_QWORD *)this + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
  v4 = 0;
  for ( i = (char *)this + 200; v4 < *((_DWORD *)this + 52); ++v4 )
  {
    v8 = 24LL * v4;
    CoTaskMemFree(*(LPVOID *)(v8 + *(_QWORD *)i));
    SafeRelease<IPropertyStore>((__int64 *)(v8 + *(_QWORD *)i + 8LL));
  }
  FreeLibrary(*((HMODULE *)this + 38));
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 264);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 240);
  if ( *(_QWORD *)i )
  {
    CoTaskMemFree(*(LPVOID *)i);
    *(_QWORD *)i = 0LL;
  }
  *((_QWORD *)i + 1) = 0LL;
  *((_QWORD *)i + 3) = 0LL;
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 23);
  if ( *((_QWORD *)this + 18) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 19); ++j )
    {
      v10 = *((_QWORD *)this + 18);
      v11 = *(CSecondaryTileFile **)(v10 + 8 * j);
      if ( v11 )
      {
        *(_QWORD *)(v10 + 8 * j) = 0LL;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
        {
          CSecondaryTileFile::~CSecondaryTileFile(v11);
          operator delete(v11, 0x30uLL);
        }
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 56);
  if ( *((_QWORD *)this + 3) )
  {
    for ( k = 0LL; k < *((_QWORD *)this + 4); ++k )
      Microsoft::WRL::ComPtr<IApplicationTileInformation>::`scalar deleting destructor'(*((_QWORD *)this + 3) + 8 * k);
    CoTaskMemFree(*((LPVOID *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x138uLL);
  return this;
}
