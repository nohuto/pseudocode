/*
 * XREFs of ?OnPnpNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RIMOnPnpNotification
 */

__int64 __fastcall CBaseInput::OnPnpNotification(char **this)
{
  __int64 *v3; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v3, "OnPnpNotification", 0LL);
  LODWORD(this) = RIMOnPnpNotification(this[1]);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v3);
  return (unsigned int)this;
}
