/*
 * XREFs of RtlPinAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlpLookupLowBox
 */

NTSTATUS RtlPinAtomInAtomTable(PVOID AtomTableHandle, RTL_ATOM Atom)
{
  int v4; // eax
  unsigned __int64 v5; // rax
  _QWORD *v6; // rax
  NTSTATUS v8; // [rsp+20h] [rbp-28h]

  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = -1073741816;
  v8 = STATUS_INVALID_HANDLE;
  if ( Atom < 0xC000u )
  {
    if ( Atom )
    {
      v4 = 0;
    }
    v8 = v4;
  }
  else
  {
    v5 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, Atom & 0x3FFF);
    if ( v5 )
    {
      if ( *(_WORD *)(v5 + 10) == Atom )
      {
        v6 = RtlpLookupLowBox((__int64)AtomTableHandle, v5, 0);
        if ( v6 )
        {
          v8 = 0;
          *((_WORD *)v6 + 11) |= 1u;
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
  return v8;
}
