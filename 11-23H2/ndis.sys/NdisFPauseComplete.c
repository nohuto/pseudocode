/*
 * XREFs of NdisFPauseComplete
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisFPauseComplete(NDIS_HANDLE NdisFilterHandle)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Bu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      NdisFilterHandle);
  }
  KeSetEvent((PRKEVENT)(*((_QWORD *)NdisFilterHandle + 16) + 16LL), 0, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Cu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      NdisFilterHandle);
  }
}
