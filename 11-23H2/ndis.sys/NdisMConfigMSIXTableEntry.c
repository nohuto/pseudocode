/*
 * XREFs of NdisMConfigMSIXTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qLLL
 *     WPP_RECORDER_SF_qLLLL
 */

NDIS_STATUS __stdcall NdisMConfigMSIXTableEntry(
        NDIS_HANDLE NdisMiniportHandle,
        PNDIS_MSIX_CONFIG_PARAMETERS MSIXConfigParameters)
{
  __int64 v2; // r8
  __int64 v3; // r9
  NDIS_STATUS v6; // ebx
  _NDIS_MSIX_TABLE_CONFIG *p_ConfigOperation; // r14
  __int64 (__fastcall *v8)(_QWORD, _QWORD); // rax
  NDIS_STATUS v9; // eax
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD); // rax
  int v12; // [rsp+20h] [rbp-38h]

  v6 = -1073741637;
  p_ConfigOperation = &MSIXConfigParameters->ConfigOperation;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)MSIXConfigParameters,
      7u,
      0x15u,
      (LPGUID)&WPP_089a512067333d51f5b66ea612d009fe_Traceguids,
      NdisMiniportHandle,
      *p_ConfigOperation,
      MSIXConfigParameters->TableEntry,
      MSIXConfigParameters->MessageNumber);
  }
  if ( MSIXConfigParameters->Header.Revision && MSIXConfigParameters->Header.Size >= 0x10u )
  {
    switch ( *p_ConfigOperation )
    {
      case NdisMSIXTableConfigSetTableEntry:
        v10 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)NdisMiniportHandle + 535);
        if ( !v10 )
        {
          goto LABEL_16;
        }
        v9 = v10(
               *((_QWORD *)NdisMiniportHandle + 534),
               MSIXConfigParameters->TableEntry,
               MSIXConfigParameters->MessageNumber);
        goto LABEL_14;
      case NdisMSIXTableConfigMaskTableEntry:
        v8 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)NdisMiniportHandle + 536);
        goto LABEL_10;
      case NdisMSIXTableConfigUnmaskTableEntry:
        v8 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)NdisMiniportHandle + 537);
LABEL_10:
        if ( !v8 )
        {
          goto LABEL_16;
        }
        v9 = v8(*((_QWORD *)NdisMiniportHandle + 534), MSIXConfigParameters->TableEntry);
LABEL_14:
        v6 = v9;
        goto LABEL_16;
    }
  }
  v6 = -1073741811;
LABEL_16:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)MSIXConfigParameters,
      v2,
      v3,
      v12,
      (char)NdisMiniportHandle);
  }
  return v6;
}
