/*
 * XREFs of MonitorAPIProcessTerminating
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 */

__int64 __fastcall MonitorAPIProcessTerminating(__int64 a1)
{
  __int64 v2; // rbx
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 32) + 8728LL);
  OPM::CAutoMutex::CAutoMutex((__int64)&v4, v2 + 32);
  OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::DestroyHandlesOwnedByProcess(v2 + 8, a1, v2);
  return OPM::CAutoMutex::~CAutoMutex((__int64)&v4);
}
