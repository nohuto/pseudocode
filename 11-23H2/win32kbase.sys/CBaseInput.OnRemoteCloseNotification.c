/*
 * XREFs of ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RIMDirectPnpRemoveDevicesOfType
 *     RimInputTypeToDeviceInputType
 */

__int64 __fastcall CBaseInput::OnRemoteCloseNotification(CBaseInput *this)
{
  int v2; // eax
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v4, "OnRemoteCloseNotification", 0LL);
  v2 = RimInputTypeToDeviceInputType(*((_DWORD *)this + 36));
  LODWORD(this) = RIMDirectPnpRemoveDevicesOfType(*((char **)this + 1), v2);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v4);
  return (unsigned int)this;
}
