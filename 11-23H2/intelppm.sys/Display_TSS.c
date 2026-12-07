/*
 * XREFs of Display_TSS
 * Callers:
 *     InitAcpiThrottleStates
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_Ds
 */

NTSTATUS __fastcall Display_TSS(unsigned int *a1)
{
  NTSTATUS result; // eax
  unsigned int i; // edi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char DstBuf[16]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v10; // [rsp+50h] [rbp-48h]
  char v11; // [rsp+60h] [rbp-38h]

  if ( a1 )
  {
    result = 0;
    *(_OWORD *)DstBuf = 0LL;
    v11 = 0;
    v10 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        result = WPP_RECORDER_SF_(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0x6Au,
                   (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        result = WPP_RECORDER_SF_(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0x6Bu,
                   (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
      }
    }
    for ( i = 0; i < *a1; ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x6Cu,
            (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x6Du,
              (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                (ULONG)2,
                0x6Eu,
                (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                (ULONG)2,
                0x6Fu,
                (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
            }
          }
        }
      }
      _itoa_s(a1[5 * i + 4], DstBuf, 0x21uLL, 2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_Ds(WPP_GLOBAL_Control->AutoLogContext, v4, v5, 0x70u, MessageGuid, a1[5 * i + 4], DstBuf);
      }
      result = _itoa_s(a1[5 * i + 5], DstBuf, 0x21uLL, 2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          result = WPP_RECORDER_SF_Ds(
                     WPP_GLOBAL_Control->AutoLogContext,
                     v6,
                     v7,
                     0x71u,
                     MessageGuid,
                     a1[5 * i + 5],
                     DstBuf);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            result = WPP_RECORDER_SF_(
                       WPP_GLOBAL_Control->AutoLogContext,
                       5u,
                       (ULONG)2,
                       0x72u,
                       (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
          }
        }
      }
    }
  }
  return result;
}
