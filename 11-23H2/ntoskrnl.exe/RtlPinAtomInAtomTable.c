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
  __int64 v4; // r8
  int v5; // eax
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  NTSTATUS v9; // [rsp+20h] [rbp-28h]

  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = -1073741816;
  v9 = STATUS_INVALID_HANDLE;
  if ( Atom < 0xC000u )
  {
    if ( Atom )
    {
      v5 = 0;
    }
    v9 = v5;
  }
  else
  {
    v6 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, Atom & 0x3FFF, v4);
    if ( v6 )
    {
      if ( *(_WORD *)(v6 + 10) == Atom )
      {
        v7 = RtlpLookupLowBox((__int64)AtomTableHandle, v6, 0);
        if ( v7 )
        {
          v9 = 0;
          *((_WORD *)v7 + 11) |= 1u;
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
  return v9;
}
