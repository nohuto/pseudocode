/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        PVOID pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  struct CCrashDetector::CHandler *v5; // rbx
  signed int Error; // edi
  DWORD WindowThreadProcessId; // esi
  char *v8; // rax
  signed int started; // eax
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  struct CCrashDetector::CHandler *v12; // [rsp+50h] [rbp+18h]

  v5 = a3;
  v12 = a3;
  if ( *((_QWORD *)pv + 2) )
  {
    Error = -2147418113;
  }
  else
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = (char *)OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v8 )
      {
        v5 = 0LL;
        v12 = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v8, a3);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  if ( v5 )
  {
    (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64))v5)(v5, 1LL);
  }
  return (unsigned int)Error;
}
