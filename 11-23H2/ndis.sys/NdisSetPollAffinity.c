/*
 * XREFs of NdisSetPollAffinity
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?SetAffinity@NdisPoll@@QEAAXPEBU_PROCESSOR_NUMBER@@@Z
 *     WPP_RECORDER_SF_qDD
 */

void NdisSetPollAffinity(NDIS_POLL_HANDLE PollHandle, const PROCESSOR_NUMBER *PollAffinity)
{
  int Group; // [rsp+30h] [rbp-18h]
  char v5[4]; // [rsp+38h] [rbp-10h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = PollAffinity->Number;
    Group = PollAffinity->Group;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xEu,
      (LPGUID)&WPP_b07d896841303d6dd5e4c2ea1f7441a9_Traceguids,
      PollHandle,
      Group,
      *(_DWORD *)v5);
  }
  if ( PollAffinity->Reserved )
  {
    ndisBugCheckEx(0x34uLL, 2uLL, 2uLL, (ULONG_PTR)PollAffinity);
  }
  NdisPoll::SetAffinity((NdisPoll *)PollHandle, PollAffinity);
}
