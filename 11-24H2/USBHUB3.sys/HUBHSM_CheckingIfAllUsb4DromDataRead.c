/*
 * XREFs of HUBHSM_CheckingIfAllUsb4DromDataRead
 * Callers:
 *     <none>
 * Callees:
 *     FWUPDATE_ParseUsb4DromForVidPid
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBHSM_CheckingIfAllUsb4DromDataRead(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi

  v1 = *(_QWORD *)(a1 + 960);
  if ( *(_DWORD *)(v1 + 2712) < *(_DWORD *)(v1 + 2696) )
  {
    return 2061;
  }
  else
  {
    v2 = 2053;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v1 + 2536), 4u, 3u, 0x35u, &WPP_2fd11ae104fa34a9334eddada324a17a_Traceguids);
    }
    FWUPDATE_ParseUsb4DromForVidPid(v1);
  }
  return v2;
}
