/*
 * XREFs of ??1WinRTInAppBackHandler@@UEAA@XZ @ 0x18039C0CC
 * Callers:
 *     ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x18039C330 (--_GWinRTInAppBackHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x18039C0A0 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 */

void __fastcall WinRTInAppBackHandler::~WinRTInAppBackHandler(WinRTInAppBackHandler *this)
{
  __int64 v2; // rcx

  BackTelemetry::InAppBackInvocation::~InAppBackInvocation((WinRTInAppBackHandler *)((char *)this + 72));
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
