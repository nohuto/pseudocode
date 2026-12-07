/*
 * XREFs of ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RIMApiSetIsRemoteConnection
 *     RIMDirectStartStopDeviceRead
 */

__int64 __fastcall CHidInput::OnDirectStartStopReadNotification(CHidInput *this)
{
  __int64 v2; // rcx
  char *v3; // rcx
  __int64 *v5; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v5, "OnDirectStartStopReadNotification", 0LL);
  if ( !RIMApiSetIsRemoteConnection(v2) )
  {
    v3 = (char *)*((_QWORD *)this + 1);
    if ( v3 != (char *)-1LL )
    {
      RIMDirectStartStopDeviceRead(v3);
    }
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v5);
  return 0LL;
}
