/*
 * XREFs of CCrashDetector::StartMonitoringThreadOfWindow__lambda_92e83516b3218b4cf35de230f3d7f6be___
 * Callers:
 *     _lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow__lambda_92e83516b3218b4cf35de230f3d7f6be___(
        PVOID pv,
        HWND hWnd,
        _QWORD *a3)
{
  struct CCrashDetector::CHandler *v6; // rax
  struct CCrashDetector::CHandler *v7; // r8

  v6 = (struct CCrashDetector::CHandler *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = off_1807C5BB0;
    *((_QWORD *)v6 + 1) = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(pv, hWnd, v7);
}
