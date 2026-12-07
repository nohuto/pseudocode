/*
 * XREFs of ?IsPenQuickLaunchAndShouldBeDisabled@@YA_NIE@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?IsPenQuickLaunchHotKey@@YA_NIE@Z
 *     ?TraceLoggingSuppressQuickLaunch@@YAXXZ
 *     Feature_QuickLaunchInvocation__private_ReportDeviceUsage
 */

char __fastcall IsPenQuickLaunchAndShouldBeDisabled(int a1, char a2)
{
  char v2; // di
  __int64 InvertedPenTime; // rbx

  v2 = 0;
  if ( IsPenQuickLaunchHotKey(a1, a2) )
  {
    Feature_QuickLaunchInvocation__private_ReportDeviceUsage();
    InvertedPenTime = RIMGetLastInvertedPenTime();
    if ( (unsigned int)((unsigned __int64)(1000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - InvertedPenTime))
                      / gliQpcFreq) < 0xFA )
    {
      v2 = 1;
      TraceLoggingSuppressQuickLaunch();
    }
  }
  return v2;
}
