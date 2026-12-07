/*
 * XREFs of ?OnAsyncPnpWorkNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RIMOnAsyncPnpWorkNotification
 */

__int64 __fastcall CBaseInput::OnAsyncPnpWorkNotification(char **this)
{
  __int64 *v3; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v3, "OnAsyncPnpWorkNotification", 0LL);
  LODWORD(this) = RIMOnAsyncPnpWorkNotification(this[1]);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v3);
  return (unsigned int)this;
}
