/*
 * XREFs of NdisMCoIndicateStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ndisCoIndicateStatusInternal
 *     WPP_RECORDER_SF_
 */

void __stdcall NdisMCoIndicateStatus(
        NDIS_HANDLE MiniportAdapterHandle,
        NDIS_HANDLE NdisVcHandle,
        NDIS_STATUS GeneralStatus,
        PVOID StatusBuffer,
        ULONG StatusBufferSize)
{
  struct _NDIS_STATUS_INDICATION v9; // [rsp+30h] [rbp-B8h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xCu,
      (LPGUID)&WPP_b63bfbe161d630bd8667a0af4d86a580_Traceguids);
  }
  memset(&v9, 0, sizeof(v9));
  v9.StatusBufferSize = StatusBufferSize;
  v9.Header = (_NDIS_OBJECT_HEADER)7340440;
  v9.SourceHandle = MiniportAdapterHandle;
  v9.StatusCode = GeneralStatus;
  v9.StatusBuffer = StatusBuffer;
  ndisCoIndicateStatusInternal((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, (__int64)NdisVcHandle, &v9);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xDu,
      (LPGUID)&WPP_b63bfbe161d630bd8667a0af4d86a580_Traceguids);
  }
}
