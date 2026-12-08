/*
 * XREFs of RtlLookupAtomInAtomTable
 * Callers:
 *     NtFindAtom
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     RtlGetIntegerAtom
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 *     RtlpLockAtomTable
 */

NTSTATUS RtlLookupAtomInAtomTable(PVOID AtomTableHandle, PCWSTR AtomName, PRTL_ATOM Atom)
{
  unsigned __int64 v6; // rdi
  USHORT v7; // ax
  NTSTATUS v9; // [rsp+40h] [rbp-38h]
  unsigned __int64 v10; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+50h] [rbp-28h] BYREF
  USHORT IntegerAtom; // [rsp+98h] [rbp+20h] BYREF

  v10 = 0LL;
  IntegerAtom = 0;
  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( RtlGetIntegerAtom(AtomName, &IntegerAtom) )
  {
    v7 = IntegerAtom;
    if ( IntegerAtom < 0xC000u )
    {
      v9 = 0;
    }
    else
    {
      v7 = 0;
      IntegerAtom = 0;
      v9 = STATUS_INVALID_PARAMETER;
    }
    if ( !Atom )
    {
      goto LABEL_18;
    }
    goto LABEL_9;
  }
  if ( !*AtomName )
  {
    v9 = STATUS_OBJECT_NAME_INVALID;
    goto LABEL_18;
  }
  v9 = RtlpHashStringToAtom((__int64)AtomTableHandle, (unsigned __int64)AtomName, 1, 0LL, 0LL, v11, &v10);
  if ( v9 >= 0 )
  {
    v6 = v10;
    if ( !v10 )
    {
      v9 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_18;
    }
    if ( !RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, *(unsigned __int16 *)(v10 + 8)) )
    {
      v9 = STATUS_INVALID_HANDLE;
      goto LABEL_18;
    }
    v9 = 0;
    if ( Atom )
    {
      v7 = *(_WORD *)(v6 + 10);
LABEL_9:
      *Atom = v7;
    }
  }
LABEL_18:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)AtomTableHandle + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)AtomTableHandle + 1);
  }
  KeAbPostRelease((ULONG_PTR)AtomTableHandle + 8);
  KeLeaveCriticalRegion();
  return v9;
}
