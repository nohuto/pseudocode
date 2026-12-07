/*
 * XREFs of MiProbePacketContended
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     KeShouldYieldProcessor
 *     MiPageTableLockIsContended
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiProbePacketContended(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 *v2; // r10
  unsigned int v3; // ebx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = (__int64 *)(a1 + 104);
  v3 = 0;
  if ( v1 && (unsigned int)MiPageTableLockIsContended(*v2, v1) || MiWorkingSetIsContended(*v2) )
  {
    return 1LL;
  }
  LOBYTE(v3) = KeShouldYieldProcessor() != 0;
  return v3;
}
