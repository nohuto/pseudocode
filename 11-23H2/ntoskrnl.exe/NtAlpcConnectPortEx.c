/*
 * XREFs of NtAlpcConnectPortEx
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpConnectPort
 */

NTSTATUS NtAlpcConnectPortEx(
        PHANDLE PortHandle,
        POBJECT_ATTRIBUTES ConnectionPortObjectAttributes,
        POBJECT_ATTRIBUTES ClientPortObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        ULONG Flags,
        PSECURITY_DESCRIPTOR ServerSecurityRequirements,
        PPORT_MESSAGE ConnectionMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES OutMessageAttributes,
        PALPC_MESSAGE_ATTRIBUTES InMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  return AlpcpConnectPort(
           PortHandle,
           0LL,
           (__int64)ConnectionPortObjectAttributes,
           (__int64)ClientPortObjectAttributes,
           (unsigned __int64)PortAttributes,
           Flags,
           ServerSecurityRequirements,
           0LL,
           (unsigned __int64)ConnectionMessage,
           BufferLength,
           (__int64)OutMessageAttributes,
           (int *)InMessageAttributes,
           Timeout);
}
