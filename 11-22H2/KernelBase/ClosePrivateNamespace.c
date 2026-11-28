/*
 * XREFs of ClosePrivateNamespace @ 0x180083AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180083B8C @ 0x180083B8C (sub_180083B8C.c)
 */

BOOLEAN __stdcall ClosePrivateNamespace(HANDLE Handle, ULONG Flags)
{
  char v3; // si
  HANDLE *i; // rbx

  v3 = Flags;
  RtlAcquireSRWLockExclusive(&stru_1803838E0);
  i = (HANDLE *)qword_1803834A8;
  if ( !qword_1803834A8 || *(HANDLE *)(qword_1803834A8 + 32) != Handle )
  {
    for ( i = (HANDLE *)off_180380200; i != (HANDLE *)&off_180380200; i = (HANDLE *)*i )
    {
      if ( i[4] == Handle )
      {
        qword_1803834A8 = (__int64)i;
        goto LABEL_3;
      }
    }
    goto LABEL_12;
  }
LABEL_3:
  if ( !i )
  {
LABEL_12:
    RtlReleaseSRWLockExclusive(&stru_1803838E0);
    sub_18002BF60(-1073741816);
    return 0;
  }
  if ( (v3 & 1) != 0 )
  {
    if ( *((_BYTE *)i + 40) )
      NtDeletePrivateNamespace(Handle);
  }
  NtClose(Handle);
  sub_180083B8C(i);
  RtlReleaseSRWLockExclusive(&stru_1803838E0);
  return 1;
}
