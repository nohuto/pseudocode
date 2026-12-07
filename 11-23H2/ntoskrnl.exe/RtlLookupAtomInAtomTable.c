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
  __int64 v6; // r8
  __int64 v7; // r8
  unsigned __int64 v8; // rdi
  USHORT v9; // ax
  NTSTATUS v11; // [rsp+40h] [rbp-38h]
  unsigned __int64 v12; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+50h] [rbp-28h] BYREF
  USHORT IntegerAtom; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0LL;
  IntegerAtom = 0;
  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( RtlGetIntegerAtom(AtomName, &IntegerAtom) )
  {
    v9 = IntegerAtom;
    if ( IntegerAtom < 0xC000u )
    {
      v11 = 0;
    }
    else
    {
      v9 = 0;
      IntegerAtom = 0;
      v11 = STATUS_INVALID_PARAMETER;
    }
    if ( !Atom )
    {
      goto LABEL_18;
    }
    goto LABEL_9;
  }
  if ( !*AtomName )
  {
    v11 = STATUS_OBJECT_NAME_INVALID;
    goto LABEL_18;
  }
  LOBYTE(v6) = 1;
  v11 = RtlpHashStringToAtom((__int64)AtomTableHandle, (unsigned __int64)AtomName, v6, 0LL, 0LL, v13, &v12);
  if ( v11 >= 0 )
  {
    v8 = v12;
    if ( !v12 )
    {
      v11 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_18;
    }
    if ( !RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, *(unsigned __int16 *)(v12 + 8), v7) )
    {
      v11 = STATUS_INVALID_HANDLE;
      goto LABEL_18;
    }
    v11 = 0;
    if ( Atom )
    {
      v9 = *(_WORD *)(v8 + 10);
LABEL_9:
      *Atom = v9;
    }
  }
LABEL_18:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)AtomTableHandle + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)AtomTableHandle + 1);
  }
  KeAbPostRelease((ULONG_PTR)AtomTableHandle + 8);
  KeLeaveCriticalRegion();
  return v11;
}
