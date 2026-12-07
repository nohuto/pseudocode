/*
 * XREFs of NtOpenThreadTokenEx
 * Callers:
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlpIsAppContainer
 *     RtlpOpenThreadToken
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenThreadTokenEx(
        HANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        BOOLEAN OpenAsSelf,
        ULONG HandleAttributes,
        PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  result = 47;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
