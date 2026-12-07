/*
 * XREFs of NdisReadPcmciaAttributeMemory
 * Callers:
 *     <none>
 * Callees:
 *     ndisGetSetBusConfigSpace
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

ULONG __stdcall NdisReadPcmciaAttributeMemory(NDIS_HANDLE NdisAdapterHandle, ULONG Offset, PVOID Buffer, ULONG Length)
{
  ULONG SetBusConfigSpace; // eax
  ULONG v9; // ebx
  char v11[4]; // [rsp+30h] [rbp-28h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      7u,
      0x18u,
      (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
      NdisAdapterHandle);
  }
  SetBusConfigSpace = ndisGetSetBusConfigSpace((__int64)NdisAdapterHandle, Offset, (__int64)Buffer, Length, 1u, 1);
  v9 = SetBusConfigSpace;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = SetBusConfigSpace;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      7u,
      0x19u,
      (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
      NdisAdapterHandle,
      *(_DWORD *)v11);
  }
  return v9;
}
