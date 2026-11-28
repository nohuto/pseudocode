/*
 * XREFs of sub_1800764A4 @ 0x1800764A4
 * Callers:
 *     UnsubscribeFeatureUsageFlush_0 @ 0x180076460 (UnsubscribeFeatureUsageFlush_0.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 */

void __fastcall sub_1800764A4(PRTL_CRITICAL_SECTION CriticalSection, _RTL_SRWLOCK *a2, __int64 a3)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 )
  {
    RtlEnterCriticalSection(CriticalSection);
    sub_180041F1C(&SRWLock, a2);
    DebugInfo = CriticalSection[1].DebugInfo;
    if ( (unsigned __int64)(a3 - 1) < (*(_QWORD *)&CriticalSection[1].LockCount - (_QWORD)DebugInfo) >> 4 )
      *((_OWORD *)DebugInfo + a3 - 1) = 0LL;
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    if ( CriticalSection )
      RtlLeaveCriticalSection(CriticalSection);
  }
}
