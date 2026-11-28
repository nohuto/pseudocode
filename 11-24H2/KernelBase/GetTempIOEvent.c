/*
 * XREFs of GetTempIOEvent @ 0x1800DE710
 * Callers:
 *     NamedPipeEventSelect @ 0x1800DE270 (NamedPipeEventSelect.c)
 *     NamedPipeEventEnum @ 0x1800DE380 (NamedPipeEventEnum.c)
 *     GetNamedPipeClientComputerNameW @ 0x1800DE480 (GetNamedPipeClientComputerNameW.c)
 *     GetNamedPipeAttribute @ 0x1800DE5B0 (GetNamedPipeAttribute.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall GetTempIOEvent(HANDLE *a1)
{
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  return NtCreateEvent(a1, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
}
