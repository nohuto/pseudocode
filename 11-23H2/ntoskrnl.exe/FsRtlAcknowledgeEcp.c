/*
 * XREFs of FsRtlAcknowledgeEcp
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpAttachOplockKey
 * Callees:
 *     <none>
 */

void __stdcall FsRtlAcknowledgeEcp(PVOID EcpContext)
{
  *((_DWORD *)EcpContext - 6) |= 8u;
}
