/*
 * XREFs of NtCreateMailslotFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     IoCreateFile
 */

NTSTATUS NtCreateMailslotFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CreateOptions,
        ULONG MailslotQuota,
        ULONG MaximumMessageSize,
        PLARGE_INTEGER ReadTimeout)
{
  __int128 InternalParameters; // [rsp+70h] [rbp-28h] BYREF
  __int64 v10; // [rsp+80h] [rbp-18h]

  InternalParameters = 0LL;
  v10 = 0LL;
  if ( ReadTimeout )
  {
    LOBYTE(v10) = 1;
    if ( KeGetCurrentThread()->PreviousMode )
    {
      if ( ((unsigned __int8)ReadTimeout & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *((LARGE_INTEGER *)&InternalParameters + 1) = *ReadTimeout;
    }
    else
    {
      *((LARGE_INTEGER *)&InternalParameters + 1) = *ReadTimeout;
    }
  }
  LODWORD(InternalParameters) = MailslotQuota;
  DWORD1(InternalParameters) = MaximumMessageSize;
  return IoCreateFile(
           FileHandle,
           DesiredAccess,
           (POBJECT_ATTRIBUTES)ObjectAttributes,
           IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_CREATE,
           CreateOptions,
           0LL,
           0,
           CreateFileTypeMailslot,
           &InternalParameters,
           0);
}
