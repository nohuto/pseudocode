/*
 * XREFs of NdisDeregisterProtocolDriver
 * Callers:
 *     <none>
 * Callees:
 *     NdisDeregisterProtocol
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qZ
 */

void __stdcall NdisDeregisterProtocolDriver(NDIS_HANDLE NdisProtocolHandle)
{
  __int64 v1; // rdx
  int v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v1,
      0xDu,
      0xCu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      (char)NdisProtocolHandle,
      (unsigned __int16 *)NdisProtocolHandle + 36);
  }
  NdisDeregisterProtocol(&v3, (_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xDu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      NdisProtocolHandle);
  }
}
