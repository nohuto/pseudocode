/*
 * XREFs of ?Release@CEndpointMonitor@@UEAAKXZ @ 0x18011A5B0
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18011A338 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ??1CEndpointManager@@QEAA@XZ @ 0x1803EFAD8 (--1CEndpointManager@@QEAA@XZ.c)
 * Callees:
 *     ??1CEndpointMonitor@@QEAA@XZ @ 0x1803F02DC (--1CEndpointMonitor@@QEAA@XZ.c)
 */

__int64 __fastcall CEndpointMonitor::Release(CEndpointMonitor *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CEndpointMonitor::~CEndpointMonitor(this);
    operator delete(this);
  }
  return v2;
}
