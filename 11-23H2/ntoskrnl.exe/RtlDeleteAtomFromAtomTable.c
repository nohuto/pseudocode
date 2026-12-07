/*
 * XREFs of RtlDeleteAtomFromAtomTable
 * Callers:
 *     NtDeleteAtom
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpDereferenceAtom
 *     RtlpLockAtomTable
 *     RtlpLookupLowBox
 */

NTSTATUS RtlDeleteAtomFromAtomTable(PVOID AtomTableHandle, RTL_ATOM Atom)
{
  __int64 v4; // r8
  NTSTATUS v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rbp
  _QWORD *v8; // rax

  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = STATUS_INVALID_HANDLE;
  if ( Atom < 0xC000u )
  {
    if ( Atom )
    {
      v5 = 0;
    }
  }
  else
  {
    v6 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, Atom & 0x3FFF, v4);
    v7 = v6;
    if ( v6 )
    {
      if ( *(_WORD *)(v6 + 10) == Atom )
      {
        v8 = RtlpLookupLowBox((__int64)AtomTableHandle, v6, 1);
        if ( v8 )
        {
          v5 = 0;
          if ( (*((_BYTE *)v8 + 22) & 1) != 0 )
          {
            v5 = STATUS_WAS_LOCKED;
          }
          else
          {
            RtlpDereferenceAtom(v7, (__int64)v8, (__int64)AtomTableHandle);
          }
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)AtomTableHandle + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)AtomTableHandle + 1);
  }
  KeAbPostRelease((ULONG_PTR)AtomTableHandle + 8);
  KeLeaveCriticalRegion();
  return v5;
}
