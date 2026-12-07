/*
 * XREFs of IppDereferenceMfe
 * Callers:
 *     IppCommitSetAllMfeParameters
 *     IppCreateMfeForPacket
 *     IppForwardMulticastPackets
 *     IppGetAllMulticastForwardingParameters
 *     IppMfeSetTimeOut
 *     IppRemoveMfeUnderLock
 * Callees:
 *     IppCleanupMfe
 */

__int64 __fastcall IppDereferenceMfe(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( *(int *)(a1 + 16) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
  {
    IppCleanupMfe((_QWORD *)a1);
  }
  return v1;
}
