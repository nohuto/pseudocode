/*
 * XREFs of NdisMGetVirtualFunctionLocation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 */

void NdisMGetVirtualFunctionLocation(
        NDIS_HANDLE NdisMiniportHandle,
        NDIS_SRIOV_FUNCTION_ID VFId,
        PUSHORT SegmentNumber,
        PUCHAR BusNumber,
        PUCHAR FunctionNumber)
{
  void (__fastcall *v9)(__int64, _QWORD, PUSHORT, PUCHAR, PUCHAR); // rax
  __int64 v10; // rcx

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x77u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      NdisMiniportHandle);
  }
  v9 = (void (__fastcall *)(__int64, _QWORD, PUSHORT, PUCHAR, PUCHAR))*((_QWORD *)NdisMiniportHandle + 600);
  if ( v9 )
  {
    v10 = *((_QWORD *)NdisMiniportHandle + 602);
    if ( v10 )
    {
      v9(v10, VFId, SegmentNumber, BusNumber, FunctionNumber);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x78u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      NdisMiniportHandle);
  }
}
