/*
 * XREFs of DisplayGenAddr
 * Callers:
 *     Display_CPC
 *     Display_CST
 *     Display_LPI
 *     Display_PCT_PTC
 * Callees:
 *     GetGenAddrType
 *     WPP_RECORDER_SF_s
 *     WPP_RECORDER_SF_sD
 *     WPP_RECORDER_SF_sDs
 *     WPP_RECORDER_SF_si
 */

NTSTATUS __fastcall DisplayGenAddr(unsigned __int8 *a1, const char *a2, WPP_TRACE_CONTROL_BLOCK *a3, __int64 a4)
{
  NTSTATUS result; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  const char *GenAddrType; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  USHORT v12; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]
  char v14[8]; // [rsp+30h] [rbp-18h]

  result = *a1;
  if ( (_BYTE)result != 126 )
  {
    if ( !(_BYTE)result && !*(_QWORD *)(a1 + 4) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        return WPP_RECORDER_SF_s(
                 WPP_GLOBAL_Control->AutoLogContext,
                 5u,
                 (ULONG)2,
                 0x9Bu,
                 (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
                 a2);
      }
      return result;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      a3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        GenAddrType = GetGenAddrType(*a1);
        result = WPP_RECORDER_SF_sDs(*(PVOID *)(v9 + 64), v10, v9, v11, MessageGuid, a2, v10, GenAddrType);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v14 = a1[1];
          result = WPP_RECORDER_SF_sD(
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     (ULONG)2,
                     0x9Du,
                     (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
                     a2,
                     *(_QWORD *)v14);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v14 = a1[2];
          result = WPP_RECORDER_SF_sD(
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     (ULONG)2,
                     0x9Eu,
                     (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
                     a2,
                     *(_QWORD *)v14);
        }
      }
    }
    if ( *a1 == 10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return result;
      }
      v7 = WPP_GLOBAL_Control;
      if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        goto LABEL_15;
      }
      v12 = 159;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return result;
      }
      v7 = WPP_GLOBAL_Control;
      if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        goto LABEL_15;
      }
      v12 = 160;
    }
    *(_DWORD *)v14 = a1[3];
    result = WPP_RECORDER_SF_sD(
               v7->AutoLogContext,
               5u,
               (ULONG)2,
               v12,
               (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
               a2,
               *(_QWORD *)v14);
LABEL_15:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        return WPP_RECORDER_SF_si(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, a4, MessageGuid, a2);
      }
    }
    return result;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    return WPP_RECORDER_SF_sD(
             WPP_GLOBAL_Control->AutoLogContext,
             5u,
             (ULONG)2,
             0x9Au,
             (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
             a2,
             *((_DWORD *)a1 + 1));
  }
  return result;
}
