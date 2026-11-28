/*
 * XREFs of ?Release@CEndpointMonitor@@UEAAKXZ @ 0x1803ECEC0
 * Callers:
 *     ??1CEndpointManager@@QEAA@XZ @ 0x1803EC478 (--1CEndpointManager@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x1803EC68C (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1CEndpointMonitor@@QEAA@XZ @ 0x1803ECF8C (--1CEndpointMonitor@@QEAA@XZ.c)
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
