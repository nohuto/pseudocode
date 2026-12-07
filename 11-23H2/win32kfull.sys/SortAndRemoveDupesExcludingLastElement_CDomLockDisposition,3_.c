/*
 * XREFs of ??$SortAndRemoveDupesExcludingLastElement@UCDomLockDisposition@@$02@@YAXAEAY02UCDomLockDisposition@@P6AHPEBX1@ZP6AXAEAU0@@Z@Z
 * Callers:
 *     NtUserScheduleDispatchNotification
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     vDLOrderDispositionCompare
 */

void __fastcall SortAndRemoveDupesExcludingLastElement<CDomLockDisposition,3>(void *a1)
{
  unsigned int i; // ebx

  qsort(a1, 2uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
  for ( i = 1; i < 2; ++i )
  {
    if ( !(unsigned int)vDLOrderDispositionCompare(
                          (unsigned __int64 **)a1 + 2 * (int)i,
                          (unsigned __int64 **)a1 + 2 * (int)(i - 1)) )
    {
      ClearCObjLock<tagObjLock *>((_QWORD *)a1 + 2 * (int)(i - 1));
    }
  }
}
