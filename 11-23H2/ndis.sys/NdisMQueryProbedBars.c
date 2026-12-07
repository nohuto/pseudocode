/*
 * XREFs of NdisMQueryProbedBars
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS NdisMQueryProbedBars(NDIS_HANDLE NdisMiniportHandle, PULONG BaseRegisterValues)
{
  __int64 (__fastcall *v4)(__int64, PULONG); // rax
  __int64 v5; // rcx
  NDIS_STATUS v6; // edi
  char v8[4]; // [rsp+30h] [rbp-18h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x79u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      NdisMiniportHandle);
  }
  v4 = (__int64 (__fastcall *)(__int64, PULONG))*((_QWORD *)NdisMiniportHandle + 601);
  if ( v4 && (v5 = *((_QWORD *)NdisMiniportHandle + 602)) != 0 )
  {
    v6 = v4(v5, BaseRegisterValues);
  }
  else
  {
    v6 = -1073741637;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v6;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x7Au,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      NdisMiniportHandle,
      *(_DWORD *)v8);
  }
  return v6;
}
