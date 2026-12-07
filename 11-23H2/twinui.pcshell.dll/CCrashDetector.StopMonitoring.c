/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ
 * Callers:
 *     ??1CCrashDetector@@QEAA@XZ
 *     ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z
 *     ?Uninitialize@CApplicationFrameService@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::StopMonitoring(CCrashDetector *this)
{
  _TP_WAIT *v2; // rcx
  char *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 2), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    v3 = (char *)*((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = 0LL;
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v3);
    }
  }
}
