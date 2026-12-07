/*
 * XREFs of FwppGetPacketInfo
 * Callers:
 *     TlShimSetDirectClassifyMetadata
 *     TlShimSetOutTransportMetadata
 *     WfpAleCompleteOperation
 * Callees:
 *     <none>
 */

PVOID __fastcall FwppGetPacketInfo(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // r8

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  v2 = 0LL;
  if ( v1 && v1 != MmBadPointer )
  {
    return (PVOID)v1[1];
  }
  if ( v1 == MmBadPointer )
  {
    return MmBadPointer;
  }
  return (PVOID)v2;
}
