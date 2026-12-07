/*
 * XREFs of NdisWritePciSlotInformation
 * Callers:
 *     <none>
 * Callees:
 *     ndisGetSetBusConfigSpace
 *     WPP_RECORDER_SF_q
 */

ULONG __stdcall NdisWritePciSlotInformation(
        NDIS_HANDLE NdisAdapterHandle,
        ULONG SlotNumber,
        ULONG Offset,
        PVOID Buffer,
        ULONG Length)
{
  ULONG SetBusConfigSpace; // edi

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      7u,
      0x16u,
      (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
      NdisAdapterHandle);
  }
  SetBusConfigSpace = ndisGetSetBusConfigSpace((__int64)NdisAdapterHandle, Offset, (__int64)Buffer, Length, 0, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      7u,
      0x17u,
      (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
      NdisAdapterHandle);
  }
  return SetBusConfigSpace;
}
