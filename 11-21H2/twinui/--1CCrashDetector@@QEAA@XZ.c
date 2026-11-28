/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x18014A8C8
 * Callers:
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ @ 0x18014AAE4 (--1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ @ 0x1801933F0 (-_Destroy@-$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180323D24 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180327C1C (--1CPickerController@@MEAA@XZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803970C0 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x1803C6E54 (--1CSplashScreenTimer@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1801511BC (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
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
