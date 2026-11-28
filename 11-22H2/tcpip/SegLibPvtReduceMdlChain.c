/*
 * XREFs of SegLibPvtReduceMdlChain @ 0x1C01D77D4
 * Callers:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01D4F58 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 *     SegLibPvtDeferredChecksumTransport @ 0x1C01D5A20 (SegLibPvtDeferredChecksumTransport.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01D5A98 (SegLibPvtDeferredCopyMdlChainData.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SegLibPvtReduceMdlChain(__int64 **a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  __int64 *result; // rax
  unsigned int v4; // r9d

  v2 = *a2;
  result = *a1;
  while ( result )
  {
    v4 = *((_DWORD *)result + 10);
    if ( v4 > v2 )
      break;
    result = (__int64 *)*result;
    v2 -= v4;
  }
  *a1 = result;
  *a2 = v2;
  return result;
}
