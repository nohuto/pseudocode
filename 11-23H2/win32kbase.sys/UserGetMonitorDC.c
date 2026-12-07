/*
 * XREFs of UserGetMonitorDC
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDCEx
 *     _ReleaseDC
 *     GetMonitorDC
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     LookupDC
 *     MonitorFromHdev
 */

__int64 __fastcall UserGetMonitorDC(__int64 a1)
{
  __int64 MonitorDC; // rbx
  struct tagMONITOR *v2; // rdi
  __int64 v3; // rcx
  __int64 DCEx; // rsi
  __int64 *v5; // rax

  MonitorDC = 0LL;
  v2 = (struct tagMONITOR *)MonitorFromHdev(a1);
  if ( v2 )
  {
    v3 = *((_QWORD *)PtiCurrentShared() + 58);
    if ( v3 )
    {
      DCEx = GetDCEx(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 24LL), 0LL, 0x800003u);
      if ( DCEx )
      {
        GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
        v5 = LookupDC(DCEx, 1);
        MonitorDC = GetMonitorDC((__int64)v5, v2, 1);
        ReleaseDC(DCEx);
        GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
      }
    }
  }
  return MonitorDC;
}
