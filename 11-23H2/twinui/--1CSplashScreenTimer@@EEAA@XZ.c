/*
 * XREFs of ??1CSplashScreenTimer@@EEAA@XZ @ 0x1803C3E14
 * Callers:
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x1803C3F20 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18017BFE0 (--1CCrashDetector@@QEAA@XZ.c)
 */

void __fastcall CSplashScreenTimer::~CSplashScreenTimer(CSplashScreenTimer *this)
{
  *(_QWORD *)this = &CSplashScreenTimer::`vftable';
  *((_QWORD *)this + 2) = &CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  *((_QWORD *)this + 3) = &CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>'};
  CCrashDetector::~CCrashDetector((CSplashScreenTimer *)((char *)this + 128));
  CoTaskMemFree(*((LPVOID *)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
}
