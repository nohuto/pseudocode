/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel
 * Callers:
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTcbHelper
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpSelectWildcardPort
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel
 */

volatile signed __int32 **__fastcall TcpGetAndReadLockPartitionAtDpcLevel(unsigned __int64 a1)
{
  unsigned __int64 i; // rax
  __int16 v3; // bx
  volatile signed __int32 **v4; // rdi

  for ( i = a1; ; i = a1 )
  {
    v3 = PartitionCount;
    v4 = (volatile signed __int32 **)((char *)PartitionTable + 192 * (i % (unsigned __int16)PartitionCount));
    RtlAcquireReadLockAtDpcLevel(*v4);
    if ( v3 == PartitionCount )
    {
      break;
    }
    _InterlockedDecrement(*v4 + 2);
  }
  return v4;
}
