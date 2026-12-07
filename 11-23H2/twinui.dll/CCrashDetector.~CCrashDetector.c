/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ
 *     ??1CPickerController@@MEAA@XZ
 *     ??1CSplashScreenTimer@@EEAA@XZ
 *     ??1FlowUIBase@@UEAA@XZ
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  char *v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  if ( *((_QWORD *)this + 2) )
  {
    CCrashDetector::StopMonitoring(this);
  }
  v2 = (char *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
  }
  v3 = *(void (__fastcall ****)(_QWORD, __int64))this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
  {
    (**v3)(v3, 1LL);
  }
}
