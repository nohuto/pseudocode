/*
 * XREFs of HUBDSM_CheckingIfAddDeviceToGlobalListRetryCountExceededLimit
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_CheckingIfAddDeviceToGlobalListRetryCountExceededLimit(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  unsigned __int8 v3; // al
  char v5[4]; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 4061;
  v3 = *(_BYTE *)(v1 + 2464) + 1;
  *(_BYTE *)(v1 + 2464) = v3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v3;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
      3u,
      5u,
      0x12u,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_DWORD *)v5);
  }
  if ( *(_BYTE *)(v1 + 2464) > 0xAu )
  {
    v2 = 4089;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x13u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
    }
  }
  return v2;
}
