/*
 * XREFs of KdDecodeDataBlock
 * Callers:
 *     IopLiveDumpStartDumpDataBuffering
 *     KeBugCheck2
 * Callees:
 *     KdCopyDataBlock
 */

__int64 KdDecodeDataBlock()
{
  __int64 result; // rax

  if ( KdpDataBlockEncoded )
  {
    result = KdCopyDataBlock(&KdDebuggerDataBlock);
    KdpDataBlockEncoded = 0;
  }
  return result;
}
