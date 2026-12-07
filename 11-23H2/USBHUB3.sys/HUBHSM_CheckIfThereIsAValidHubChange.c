/*
 * XREFs of HUBHSM_CheckIfThereIsAValidHubChange
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     HUBREG_UpdateSqmHubOvercurrentDetected
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHSM_CheckIfThereIsAValidHubChange(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int16 v2; // ax
  __int16 v3; // bx
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_WORD *)(v1 + 782);
  v3 = *(_WORD *)(v1 + 780);
  if ( (v2 & 2) != 0 )
  {
    HUBREG_UpdateSqmHubOvercurrentDetected(*(_QWORD *)(a1 + 960));
    v4 = 1;
    v5 = (2 * (~(_BYTE)v3 & 2)) | 0x7F1;
LABEL_5:
    *(_DWORD *)(v1 + 788) = v4;
    v6 = 2057;
    *(_DWORD *)(v1 + 792) = v5;
    return v6;
  }
  if ( (v2 & 1) != 0 )
  {
    v4 = 0;
    v5 = 4 * (v3 & 1) + 2025;
    goto LABEL_5;
  }
  if ( v2 )
  {
    v6 = 2026;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v1 + 2520), 2u, 3u, 0x54u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids, v2);
    }
    if ( (*(_DWORD *)(v1 + 2592) & 0x10) != 0 )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierInvalidPortStatus", v1 + 1264);
    }
  }
  else
  {
    return 2041;
  }
  return v6;
}
