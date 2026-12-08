/*
 * XREFs of PiUEventHandleUnregisterClient
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 */

__int64 __fastcall PiUEventHandleUnregisterClient(PFILE_OBJECT a1)
{
  PFAST_MUTEX *FsContext2; // rdi
  unsigned int v2; // ebx
  _FAST_MUTEX *v3; // rcx

  FsContext2 = (PFAST_MUTEX *)a1->FsContext2;
  v2 = 0;
  if ( FsContext2 )
  {
    ExAcquireFastMutex(FsContext2[2]);
    v3 = FsContext2[2];
    *((_BYTE *)FsContext2 + 140) = 0;
    ExReleaseFastMutex(v3);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
