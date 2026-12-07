/*
 * XREFs of HandleMessageSendFailure
 * Callers:
 *     FseWskOpSendCommon
 *     OnSendComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FseQueueMessageContextInPartitionQueue
 *     FseRemoveMessageContextFromPartitionQueueCommon
 *     WPP_SF_did
 *     WPP_SF_q
 */

void __fastcall HandleMessageSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    LODWORD(v9) = *(unsigned __int8 *)(a1 + 88);
    WPP_SF_did(WPP_GLOBAL_Control->Logger, a2, a3, *(unsigned int *)(a1 + 80), *(_QWORD *)(a1 + 16), v9);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 168LL);
  if ( *(_DWORD *)(a1 + 80) == 4352 || *(_DWORD *)(a1 + 80) == 0x2000 || *(_DWORD *)(a1 + 80) == 8194 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v10 = 0LL;
    LOBYTE(a3) = 1;
    if ( FseRemoveMessageContextFromPartitionQueueCommon(v4, v5, a3, &v10) )
    {
      v6 = v10 + 64;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 64), 0xFFFFFFFF) == 1 )
      {
        (*(void (**)(void))(v6 + 8))();
      }
      if ( !*(_BYTE *)(a1 + 32) )
      {
        if ( !*(_BYTE *)(a1 + 88) )
        {
          FseQueueMessageContextInPartitionQueue(v4, a1, 0, 0);
        }
        return;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        v8 = 18;
LABEL_19:
        WPP_SF_q(v7->Logger, v8, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids, *(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        v8 = 17;
        goto LABEL_19;
      }
    }
  }
}
