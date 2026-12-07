/*
 * XREFs of NdisMWriteConfigBlock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 */

NDIS_STATUS NdisMWriteConfigBlock(NDIS_HANDLE NdisMiniportHandle, ULONG BlockId, PVOID Buffer, ULONG Length)
{
  __int64 (__fastcall *v8)(__int64, _QWORD, PVOID, _QWORD); // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  NDIS_STATUS v11; // edi

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x7Du,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      NdisMiniportHandle);
  }
  v8 = (__int64 (__fastcall *)(__int64, _QWORD, PVOID, _QWORD))*((_QWORD *)NdisMiniportHandle + 606);
  if ( v8
    && (v9 = *((_QWORD *)NdisMiniportHandle + 608)) != 0
    && (v10 = *((_QWORD *)NdisMiniportHandle + 576)) != 0
    && (*(_BYTE *)(v10 + 8) & 5) == 5 )
  {
    v11 = v8(v9, BlockId, Buffer, Length);
  }
  else
  {
    v11 = -1073741637;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x7Eu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      NdisMiniportHandle);
  }
  return v11;
}
