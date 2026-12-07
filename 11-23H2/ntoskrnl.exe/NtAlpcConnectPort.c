/*
 * XREFs of NtAlpcConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpConnectPort
 */

NTSTATUS NtAlpcConnectPort(
        PHANDLE PortHandle,
        PCUNICODE_STRING PortName,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        ULONG Flags,
        PSID RequiredServerSid,
        PPORT_MESSAGE ConnectionMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES OutMessageAttributes,
        PALPC_MESSAGE_ATTRIBUTES InMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  return AlpcpConnectPort(
           PortHandle,
           (unsigned __int64)PortName,
           0LL,
           (__int64)ObjectAttributes,
           (unsigned __int64)PortAttributes,
           Flags,
           0LL,
           RequiredServerSid,
           (unsigned __int64)ConnectionMessage,
           BufferLength,
           (__int64)OutMessageAttributes,
           (int *)InMessageAttributes,
           Timeout);
}
