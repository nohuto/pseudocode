/*
 * XREFs of MultiUserGreTrackRemoveEngResource
 * Callers:
 *     GreDeleteSemaphore
 * Callees:
 *     EngAcquireSemaphore
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall MultiUserGreTrackRemoveEngResource(_QWORD *a1)
{
  __int64 v2; // rdi
  HSEMAPHORE v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _ERESOURCE *v7; // rcx

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v3 = *(HSEMAPHORE *)(v2 + 3216);
  if ( v3 )
  {
    EngAcquireSemaphore(v3);
  }
  v4 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD *)a1[1], (_QWORD *)*v5 != a1) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  v6 = *(_QWORD *)(v2 + 3216);
  if ( v6 )
  {
    LODWORD(v5) = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.MultiUserEngAllocListLock", v6);
    v7 = *(_ERESOURCE **)(v2 + 3216);
    if ( v7 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v7);
      LODWORD(v5) = PsLeavePriorityRegion();
    }
  }
  return (int)v5;
}
