/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ @ 0x1803970C0
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x1803971B0 (--1SharingUI@@EEAA@XZ.c)
 *     ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x1803974E0 (--_EFlowUIBase@@UEAAPEAXI@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1804305B8 (--1DevicesUI@@UEAA@XZ.c)
 *     ??1DeviceHierarchy@@UEAA@XZ @ 0x1804345E8 (--1DeviceHierarchy@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127C38 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18014A8C8 (--1CCrashDetector@@QEAA@XZ.c)
 */

void __fastcall FlowUIBase::~FlowUIBase(FlowUIBase *this)
{
  char *v2; // rcx

  CCrashDetector::~CCrashDetector((FlowUIBase *)((char *)this + 408));
  DirectUI::SimpleTimer::Stop((FlowUIBase *)((char *)this + 344));
  operator delete(*((void **)this + 44));
  v2 = (char *)*((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 38);
  CoTaskMemFree(*((LPVOID *)this + 33));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
