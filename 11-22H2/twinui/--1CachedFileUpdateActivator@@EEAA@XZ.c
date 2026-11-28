/*
 * XREFs of ??1CachedFileUpdateActivator@@EEAA@XZ @ 0x180346BD0
 * Callers:
 *     ??_GCachedFileUpdateActivator@@EEAAPEAXI@Z @ 0x180346CA0 (--_GCachedFileUpdateActivator@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CachedFileUpdateActivator::~CachedFileUpdateActivator(CachedFileUpdateActivator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CachedFileUpdateActivator::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>'};
  *((_QWORD *)this + 3) = &CachedFileUpdateActivator::`vftable'{for `IBackgroundActivator'};
  *((_QWORD *)this + 4) = &CachedFileUpdateActivator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 8) = &CachedFileUpdateActivator::`vftable'{for `CImpWndProc'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
