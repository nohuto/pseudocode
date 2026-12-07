/*
 * XREFs of Display_CPC
 * Callers:
 *     InitAcpiCpc
 * Callees:
 *     DisplayGenAddr
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_s
 */

NTSTATUS __fastcall Display_CPC(_DWORD *a1, __int64 a2, WPP_TRACE_CONTROL_BLOCK *a3, __int64 a4)
{
  const char **v5; // rbx
  __int64 v6; // rbp
  unsigned __int8 *v7; // rsi
  NTSTATUS result; // eax
  char v9[8]; // [rsp+28h] [rbp-30h]

  if ( a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x94u,
          (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x95u,
            (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x96u,
              (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
              *a1);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v9 = a1[1];
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x97u,
              (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
              *(_QWORD *)v9);
          }
        }
      }
    }
    v5 = (const char **)&off_1C0010468;
    v6 = 15LL;
    do
    {
      v7 = (unsigned __int8 *)a1 + *((unsigned int *)v5 - 2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x98u,
          (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
          *v5);
      }
      result = DisplayGenAddr(v7, "  ", a3, a4);
      v5 += 3;
      --v6;
    }
    while ( v6 );
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        return WPP_RECORDER_SF_(
                 WPP_GLOBAL_Control->AutoLogContext,
                 5u,
                 (ULONG)2,
                 0x99u,
                 (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
      }
    }
  }
  return result;
}
