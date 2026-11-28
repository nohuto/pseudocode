/*
 * XREFs of getnameinfo @ 0x1800ADAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall getnameinfo(
        const SOCKADDR *pSockaddr,
        socklen_t SockaddrLength,
        PCHAR pNodeBuffer,
        DWORD NodeBufferSize,
        PCHAR pServiceBuffer,
        DWORD ServiceBufferSize,
        INT Flags)
{
  return 127;
}
