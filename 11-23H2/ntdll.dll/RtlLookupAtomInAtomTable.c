/*
 * XREFs of RtlLookupAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetIntegerAtom
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlLookupAtomInAtomTable(PVOID AtomTableHandle, PCWSTR AtomName, PRTL_ATOM Atom)
{
  __int64 v6; // r8
  NTSTATUS v7; // ebx
  _RTL_HANDLE_TABLE_ENTRY *v8; // r14
  USHORT v9; // ax
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  _RTL_HANDLE_TABLE_ENTRY *IntegerAtom; // [rsp+88h] [rbp+20h] BYREF

  if ( RtlpLockAtomTable((_RTL_SRWLOCK *)AtomTableHandle) )
  {
    if ( RtlGetIntegerAtom(AtomName, (PUSHORT)&IntegerAtom) )
    {
      v9 = (unsigned __int16)IntegerAtom;
      if ( (unsigned __int16)IntegerAtom < 0xC000u )
      {
        v7 = 0;
      }
      else
      {
        v9 = 0;
        LOWORD(IntegerAtom) = 0;
        v7 = STATUS_INVALID_PARAMETER;
      }
      if ( !Atom )
      {
        goto LABEL_18;
      }
    }
    else
    {
      if ( !*AtomName )
      {
        v7 = STATUS_OBJECT_NAME_INVALID;
        goto LABEL_18;
      }
      v7 = RtlpHashStringToAtom((__int64)AtomTableHandle, (wchar_t *)AtomName, v6, 0LL, 0LL, &v11, &IntegerAtom);
      if ( v7 < 0 )
      {
        goto LABEL_18;
      }
      v8 = IntegerAtom;
      if ( !IntegerAtom )
      {
        v7 = STATUS_OBJECT_NAME_NOT_FOUND;
        goto LABEL_18;
      }
      if ( !RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, LOWORD(IntegerAtom[1].Flags)) )
      {
        v7 = STATUS_INVALID_HANDLE;
        goto LABEL_18;
      }
      v7 = 0;
      if ( !Atom )
      {
LABEL_18:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
        return v7;
      }
      v9 = WORD1(v8[1].NextFree);
    }
    *Atom = v9;
    goto LABEL_18;
  }
  return STATUS_INVALID_PARAMETER;
}
