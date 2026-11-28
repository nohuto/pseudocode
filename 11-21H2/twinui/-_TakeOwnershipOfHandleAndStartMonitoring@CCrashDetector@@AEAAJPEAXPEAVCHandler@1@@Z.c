/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x180151A78
 * Callers:
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_16f318a9d4d8dd0852820c0d089986c3___ @ 0x1801491A0 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_16f318a9d4d8dd0852820c0d089986c3.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1801938CC (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180326428 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x1803C6CD8 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        PVOID pv,
        char *hObject,
        struct CCrashDetector::CHandler *a3)
{
  char *v6; // rdi
  struct CCrashDetector::CHandler *v7; // rbx
  signed int Error; // esi
  char *v9; // rcx
  PTP_WAIT ThreadpoolWait; // rax
  void (__fastcall ***v11)(_QWORD, __int64); // rcx

  v6 = hObject;
  v7 = a3;
  if ( !a3 )
    goto LABEL_7;
  if ( *((_QWORD *)pv + 2) )
  {
    Error = -2147418113;
    goto LABEL_14;
  }
  v6 = 0LL;
  v9 = (char *)*((_QWORD *)pv + 1);
  *((_QWORD *)pv + 1) = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  *((_QWORD *)pv + 1) = hObject;
  if ( !hObject )
  {
LABEL_7:
    Error = -2147024809;
    goto LABEL_14;
  }
  ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, pv, 0LL);
  *((_QWORD *)pv + 2) = ThreadpoolWait;
  if ( ThreadpoolWait )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_14;
  }
  v7 = 0LL;
  v11 = *(void (__fastcall ****)(_QWORD, __int64))pv;
  *(_QWORD *)pv = 0LL;
  if ( v11 )
    (**v11)(v11, 1LL);
  *(_QWORD *)pv = a3;
  SetThreadpoolWait(*((PTP_WAIT *)pv + 2), *((HANDLE *)pv + 1), 0LL);
LABEL_14:
  if ( v7 )
    (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64))v7)(v7, 1LL);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
