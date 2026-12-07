/*
 * XREFs of GetDPITransformationMonitor
 * Callers:
 *     ?GetReportInfo@InteractiveControlManager@@QEAAJKKPEAUtagINTERACTIVECTRL_INFO@@@Z
 *     ?MakePointerMessageWorker@@YAHPEBUtagPOINTER_INFO@@UtagPOINT@@HHHIPEAXPEA_KPEA_JPEAGPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?xxxQueryLegacyActivation@@YA_JPEAUtagWND@@0FPEBUtagPOINTEREVENTINT@@@Z
 *     EditionDoPointerDPITransforms
 *     PointerInfoCopyOutHelperInternal
 * Callees:
 *     _GetTopLevelWindow
 *     _MonitorFromPoint
 *     PtInRect
 */

__int64 __fastcall GetDPITransformationMonitor(POINT pt, __int64 a2)
{
  POINT v2; // rbx
  __int64 TopLevelWindow; // rax
  __int64 v5; // rax
  POINT v7; // [rsp+30h] [rbp+8h] BYREF
  POINT pta; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v7 = pt;
  v2 = pt;
  TopLevelWindow = GetTopLevelWindow(a2);
  if ( TopLevelWindow )
  {
    v9 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(TopLevelWindow + 40) + 256LL));
    if ( v9 )
    {
      v5 = *(_QWORD *)(a2 + 40);
      pta = 0LL;
      PhysicalToLogicalDPIPoint((__int64)&pta, (__int64)&v7, *(unsigned int *)(v5 + 288), (__int64)&v9);
      if ( PtInRect((const RECT *)(*(_QWORD *)(a2 + 40) + 88LL), pta) )
      {
        return v9;
      }
    }
    v2 = v7;
  }
  return MonitorFromPoint(v2, 2u, 0x12u);
}
