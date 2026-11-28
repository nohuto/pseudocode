/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x18017BFE0
 * Callers:
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ @ 0x18017C1FC (--1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18031ACB8 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x18031E9D4 (--1CPickerController@@MEAA@XZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x180392088 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x1803C3E14 (--1CSplashScreenTimer@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1801825C4 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  char *v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  if ( *((_QWORD *)this + 2) )
    CCrashDetector::StopMonitoring(this);
  v2 = (char *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = *(void (__fastcall ****)(_QWORD, __int64))this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
    (**v3)(v3, 1LL);
}
