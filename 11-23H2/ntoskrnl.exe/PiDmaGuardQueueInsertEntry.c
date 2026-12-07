/*
 * XREFs of PiDmaGuardQueueInsertEntry
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PipDmgEnforceEnumerationPolicy
 * Callees:
 *     ExAllocatePool2
 *     ObfReferenceObjectWithTag
 *     PipDgqInsertEntry
 */

__int64 __fastcall PiDmaGuardQueueInsertEntry(PVOID Object, int a2)
{
  unsigned int v4; // ebx
  _QWORD *Pool2; // rdi

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'dpnP');
  if ( Pool2 )
  {
    ObfReferenceObjectWithTag(Object, 'dpnP');
    Pool2[2] = Object;
    *((_DWORD *)Pool2 + 6) = a2;
    PipDgqInsertEntry(Pool2);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
