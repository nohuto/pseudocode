/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x18003FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x1800EC760 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CSecondaryTileFile@@AEAA@XZ @ 0x1804775D4 (--1CSecondaryTileFile@@AEAA@XZ.c)
 *     ??_G?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180477600 (--_G-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  unsigned int i; // ebp
  void *v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  CSecondaryTileFile *v13; // rbp
  unsigned __int64 v14; // rdi

  *(_QWORD *)this = &CPackageInformation::`vftable'{for `IPackageInformation'};
  *((_QWORD *)this + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
  for ( i = 0; i < *((_DWORD *)this + 52); ++i )
  {
    v10 = 24LL * i;
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 25) + v10));
    SafeRelease<IPropertyStore>(v10 + *((_QWORD *)this + 25) + 8LL);
  }
  FreeLibrary(*((HMODULE *)this + 38));
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 264);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 240);
  v5 = (void *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 23);
  v7 = (void *)*((_QWORD *)this + 18);
  if ( v7 )
  {
    v11 = 0LL;
    if ( *((_QWORD *)this + 19) )
    {
      do
      {
        v12 = *((_QWORD *)this + 18);
        v13 = *(CSecondaryTileFile **)(v12 + 8 * v11);
        if ( v13 )
        {
          *(_QWORD *)(v12 + 8 * v11) = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13, 0xFFFFFFFF) == 1 )
          {
            CSecondaryTileFile::~CSecondaryTileFile(v13);
            operator delete(v13, 0x30uLL);
          }
        }
        ++v11;
      }
      while ( v11 < *((_QWORD *)this + 19) );
      v7 = (void *)*((_QWORD *)this + 18);
    }
    CoTaskMemFree(v7);
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 56);
  v8 = (void *)*((_QWORD *)this + 3);
  if ( v8 )
  {
    v14 = 0LL;
    if ( *((_QWORD *)this + 4) )
    {
      do
        Microsoft::WRL::ComPtr<IApplicationTileInformation>::`scalar deleting destructor'(*((_QWORD *)this + 3) + 8 * v14++);
      while ( v14 < *((_QWORD *)this + 4) );
      v8 = (void *)*((_QWORD *)this + 3);
    }
    CoTaskMemFree(v8);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x138uLL);
  return this;
}
