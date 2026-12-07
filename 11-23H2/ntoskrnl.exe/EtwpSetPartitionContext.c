/*
 * XREFs of EtwpSetPartitionContext
 * Callers:
 *     EtwpStartLogger
 * Callees:
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

__int64 __fastcall EtwpSetPartitionContext(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  int v4; // edi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = *a1;
  v4 = 0;
  if ( v3 )
  {
    PsDereferencePartition(v3);
    *a1 = 0LL;
  }
  if ( ((a2 + 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    v4 = PsReferencePartitionByHandle(a2, 2, KeGetCurrentThread()->PreviousMode, 1870099525, &v7);
    if ( v4 >= 0 )
    {
      *a1 = v7;
    }
  }
  return (unsigned int)v4;
}
