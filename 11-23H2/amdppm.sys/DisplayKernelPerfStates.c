/*
 * XREFs of DisplayKernelPerfStates
 * Callers:
 *     InitCpcStatesInternal
 *     InitLegacyPccInternal
 *     InitPerfStatesInternal
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

NTSTATUS __fastcall DisplayKernelPerfStates(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int MessageGuid; // [rsp+20h] [rbp-18h]
  char v6[8]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)&v6[4] = HIDWORD(a1);
      result = WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x66u, MessageGuid);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v6 = *(unsigned __int16 *)(a1 + 4);
        result = WPP_RECORDER_SF_d(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0x67u,
                   (LPGUID)&WPP_6d86976f8bee3b8eeb87bd96dd02b852_Traceguids,
                   *(_QWORD *)v6);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v6 = *(_DWORD *)(a1 + 16);
          result = WPP_RECORDER_SF_d(
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     (ULONG)2,
                     0x68u,
                     (LPGUID)&WPP_6d86976f8bee3b8eeb87bd96dd02b852_Traceguids,
                     *(_QWORD *)v6);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v6 = *(_DWORD *)(a1 + 20);
            result = WPP_RECORDER_SF_d(
                       WPP_GLOBAL_Control->AutoLogContext,
                       5u,
                       (ULONG)2,
                       0x69u,
                       (LPGUID)&WPP_6d86976f8bee3b8eeb87bd96dd02b852_Traceguids,
                       *(_QWORD *)v6);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              return WPP_RECORDER_SF_(
                       WPP_GLOBAL_Control->AutoLogContext,
                       5u,
                       (ULONG)2,
                       0x6Au,
                       (LPGUID)&WPP_6d86976f8bee3b8eeb87bd96dd02b852_Traceguids);
            }
          }
        }
      }
    }
  }
  return result;
}
