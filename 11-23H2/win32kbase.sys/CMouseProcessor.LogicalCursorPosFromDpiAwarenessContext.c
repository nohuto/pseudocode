/*
 * XREFs of ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 * Callers:
 *     ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     PhysicalToLogicalDPIPoint
 */

struct tagPOINT __fastcall CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(
        CMouseProcessor *this,
        _DWORD *a2,
        unsigned int a3)
{
  *(_QWORD *)a2 = 0LL;
  if ( (((unsigned __int16)(a3 >> 8) ^ (unsigned __int16)(*((_DWORD *)this + 17) >> 8)) & 0x1FF) != 0 )
  {
    PhysicalToLogicalDPIPoint(a2, (_QWORD *)gpsi + 620, a3, 0LL);
  }
  else
  {
    *a2 = *((_DWORD *)this + 15);
    a2[1] = *((_DWORD *)this + 16);
  }
  return (struct tagPOINT)a2;
}
