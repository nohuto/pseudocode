/*
 * XREFs of HttpReceiveClientCertificate @ 0x180094420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall HttpReceiveClientCertificate(
        HANDLE RequestQueueHandle,
        HTTP_CONNECTION_ID ConnectionId,
        ULONG Flags,
        PHTTP_SSL_CLIENT_CERT_INFO SslClientCertInfo,
        ULONG SslClientCertInfoSize,
        PULONG BytesReceived,
        LPOVERLAPPED Overlapped)
{
  return 127;
}
