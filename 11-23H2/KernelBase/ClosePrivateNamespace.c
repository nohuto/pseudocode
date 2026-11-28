/*
 * XREFs of ClosePrivateNamespace @ 0x1800839D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BasepFreePrefixAlias @ 0x180083A7C (BasepFreePrefixAlias.c)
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
