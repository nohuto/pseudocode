/*
 * XREFs of ??0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z @ 0x1803EFEB0
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180119CB8 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

CEndpointMonitor *__fastcall CEndpointMonitor::CEndpointMonitor(CEndpointMonitor *this, HWND a2)
{
  CEndpointMonitor *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *((_QWORD *)this + 6) = a2;
  *(_QWORD *)this = &CEndpointMonitor::`vftable';
  *((_BYTE *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  result = this;
  *((_DWORD *)this + 10) = 1;
  return result;
}
