/*
 * XREFs of ClosePrivateNamespace @ 0x180080C10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepFreePrefixAlias @ 0x180080CBC (BasepFreePrefixAlias.c)
 */

BOOLEAN __stdcall ClosePrivateNamespace(HANDLE Handle, ULONG Flags)
{
  char v3; // si
  HANDLE *i; // rbx

  v3 = Flags;
  RtlAcquireSRWLockExclusive(&BasePrivatenamespaceLock);
  i = (HANDLE *)BasePrefixLastHint;
  if ( !BasePrefixLastHint || *(HANDLE *)(BasePrefixLastHint + 32) != Handle )
  {
    for ( i = (HANDLE *)BasePrefixList; i != (HANDLE *)&BasePrefixList; i = (HANDLE *)*i )
    {
      if ( i[4] == Handle )
      {
        BasePrefixLastHint = (__int64)i;
        goto LABEL_3;
      }
    }
    goto LABEL_12;
  }
LABEL_3:
  if ( !i )
  {
LABEL_12:
    RtlReleaseSRWLockExclusive(&BasePrivatenamespaceLock);
    BaseSetLastNTError(-1073741816);
    return 0;
  }
  if ( (v3 & 1) != 0 )
  {
    if ( *((_BYTE *)i + 40) )
      NtDeletePrivateNamespace(Handle);
  }
  NtClose(Handle);
  BasepFreePrefixAlias(i);
  RtlReleaseSRWLockExclusive(&BasePrivatenamespaceLock);
  return 1;
}
