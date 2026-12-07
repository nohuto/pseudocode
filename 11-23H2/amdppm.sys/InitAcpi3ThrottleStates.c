/*
 * XREFs of InitAcpi3ThrottleStates
 * Callers:
 *     InitAcpiThrottleStates
 * Callees:
 *     AcpiEval_PCT_PTC
 *     AcpiEval_TSS
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InitAcpi3ThrottleStates(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v3 = AcpiEval_PCT_PTC(a1, 1129599071, (_BYTE *)(a1 + 480));
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0x13u,
          (LPGUID)&WPP_be6170989df535582dbbacf86aaceb18_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x14u,
        (LPGUID)&WPP_be6170989df535582dbbacf86aaceb18_Traceguids,
        v3);
    }
    v2 = v4;
  }
  v5 = AcpiEval_TSS(a1, (_QWORD *)(a1 + 504));
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0x15u,
          (LPGUID)&WPP_be6170989df535582dbbacf86aaceb18_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = v5;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x16u,
        (LPGUID)&WPP_be6170989df535582dbbacf86aaceb18_Traceguids,
        v8);
    }
    return v6;
  }
  return v2;
}
