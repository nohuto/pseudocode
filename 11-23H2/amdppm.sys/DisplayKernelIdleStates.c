/*
 * XREFs of DisplayKernelIdleStates
 * Callers:
 *     RegisterKernelIdleStates
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_LLLLL
 *     WPP_RECORDER_SF_q
 */

int __fastcall DisplayKernelIdleStates(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  unsigned int i; // edi
  unsigned int v6; // r9d
  int MessageGuid; // [rsp+20h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  if ( a1 )
  {
    v3 = &retaddr;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v3) = WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x6Bu, MessageGuid);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v3) = WPP_RECORDER_SF_(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0x6Cu,
                          (LPGUID)&WPP_6d86976f8bee3b8eeb87bd96dd02b852_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v3) = WPP_RECORDER_SF_(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0x6Du,
                          (LPGUID)&WPP_6d86976f8bee3b8eeb87bd96dd02b852_Traceguids);
        }
      }
    }
    for ( i = 0; i < *(_DWORD *)(a1 + 116); ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v6 = *(_DWORD *)(32LL * i + a1 + 120);
        LODWORD(v3) = WPP_RECORDER_SF_LLLLL(
                        WPP_GLOBAL_Control->AutoLogContext,
                        (v6 >> 1) & 1,
                        (v6 >> 2) & 1,
                        v6 >> 31,
                        MessageGuid,
                        i);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v3) = WPP_RECORDER_SF_(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      (ULONG)2,
                      0x6Fu,
                      (LPGUID)&WPP_6d86976f8bee3b8eeb87bd96dd02b852_Traceguids);
    }
  }
  return (int)v3;
}
