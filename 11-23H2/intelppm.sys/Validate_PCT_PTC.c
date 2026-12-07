/*
 * XREFs of Validate_PCT_PTC
 * Callers:
 *     ValidateAcpi2PStates
 *     ValidateAcpiThrottleStates
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Validate_PCT_PTC(unsigned __int8 *a1)
{
  unsigned int v1; // ebx
  int v2; // edx

  v1 = -1073741637;
  if ( !*((_QWORD *)a1 + 2) || *a1 == a1[12] )
  {
    v2 = *a1;
    if ( v2 && (v2 == 1 || v2 == 127) )
    {
      return 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0xBu,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        v2);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0xAu,
      (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      *a1,
      a1[12]);
  }
  return v1;
}
