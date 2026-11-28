/*
 * XREFs of ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801907D0
 * Callers:
 *     ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x180190DB4 (--_EComponentUIPlugin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180194B2C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x180194B98 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __fastcall ComponentUIPlugin::~ComponentUIPlugin(ComponentUIPlugin *this)
{
  void **v1; // rbx
  void *v3; // rcx

  v1 = (void **)((char *)this + 328);
  std::list<std::shared_ptr<CCrashDetector>>::clear((char *)this + 328);
  operator delete(*v1);
  v3 = (void *)*((_QWORD *)this + 35);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
  }
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((char *)this + 264);
  operator delete(*((void **)this + 33));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 27);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  *((_DWORD *)this + 43) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 20);
  CImmersiveShellComponent::~CImmersiveShellComponent((ComponentUIPlugin *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
