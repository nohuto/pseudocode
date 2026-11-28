/*
 * XREFs of IppDereferenceMfe @ 0x1C019A428
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C0014C74 (IppMfeSetTimeOut.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0199C5C (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C019A354 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C019A6D4 (IppForwardMulticastPackets.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C019AC10 (IppGetAllMulticastForwardingParameters.c)
 *     IppRemoveMfeUnderLock @ 0x1C019B228 (IppRemoveMfeUnderLock.c)
 * Callees:
 *     IppCleanupMfe @ 0x1C0199B98 (IppCleanupMfe.c)
 */

__int64 __fastcall IppDereferenceMfe(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( *(int *)(a1 + 16) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupMfe((_QWORD *)a1);
  return v1;
}
