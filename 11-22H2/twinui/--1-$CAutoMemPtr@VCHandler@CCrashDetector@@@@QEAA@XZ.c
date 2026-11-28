/*
 * XREFs of ??1?$CAutoMemPtr@VCHandler@CCrashDetector@@@@QEAA@XZ @ 0x18017C158
 * Callers:
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$0 @ 0x180112BFE (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$0.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1 @ 0x18018344F (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoMemPtr<CCrashDetector::CHandler>::~CAutoMemPtr<CCrashDetector::CHandler>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
