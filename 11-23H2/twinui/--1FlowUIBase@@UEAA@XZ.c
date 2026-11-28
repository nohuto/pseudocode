/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ @ 0x180392088
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x180392178 (--1SharingUI@@EEAA@XZ.c)
 *     ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x1803924B0 (--_EFlowUIBase@@UEAAPEAXI@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x180434B78 (--1DevicesUI@@UEAA@XZ.c)
 *     ??1DeviceHierarchy@@UEAA@XZ @ 0x180438C44 (--1DeviceHierarchy@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800FFDC8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18017BFE0 (--1CCrashDetector@@QEAA@XZ.c)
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
