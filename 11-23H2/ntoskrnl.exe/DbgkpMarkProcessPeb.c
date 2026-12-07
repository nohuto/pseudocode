/*
 * XREFs of DbgkpMarkProcessPeb
 * Callers:
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpSetProcessDebugObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireRundownProtection_0
 *     ExReleaseFastMutex
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 */

void __fastcall DbgkpMarkProcessPeb(ULONG_PTR BugCheckParameter1)
{
  _EX_RUNDOWN_REF *v2; // rdi
  __int64 *v3; // rdx
  __int16 v4; // ax
  __int64 v6; // rdx
  _OWORD v7[3]; // [rsp+28h] [rbp-40h] BYREF

  memset(v7, 0, sizeof(v7));
  v2 = (_EX_RUNDOWN_REF *)(BugCheckParameter1 + 1112);
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112)) )
  {
    if ( *(_QWORD *)(BugCheckParameter1 + 1360) )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v7);
      ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
      *(_BYTE *)(*(_QWORD *)(BugCheckParameter1 + 1360) + 2LL) = *(_QWORD *)(BugCheckParameter1 + 1400) != 0LL;
      v3 = *(__int64 **)(BugCheckParameter1 + 1408);
      if ( v3 )
      {
        v4 = *(_WORD *)(BugCheckParameter1 + 2412);
        if ( v4 == 332 || v4 == 452 )
        {
          v6 = *v3;
          if ( v6 )
          {
            *(_BYTE *)(v6 + 2) = *(_BYTE *)(*(_QWORD *)(BugCheckParameter1 + 1360) + 2LL);
          }
        }
      }
      ExReleaseFastMutex(&DbgkpProcessDebugPortMutex);
      KiUnstackDetachProcess((__int64 *)v7, 0);
    }
    ExReleaseRundownProtection_0(v2);
  }
}
