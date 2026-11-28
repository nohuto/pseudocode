/*
 * XREFs of HandleMessageSendFailure @ 0x1C01C88D8
 * Callers:
 *     FseWskOpSendCommon @ 0x1C01C74D8 (FseWskOpSendCommon.c)
 *     OnSendComplete @ 0x1C01C8E14 (OnSendComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1C01C6440 (FseQueueMessageContextInPartitionQueue.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01C6550 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     WPP_SF_did @ 0x1C01C95D4 (WPP_SF_did.c)
 */

void __fastcall HandleMessageSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_did(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2,
      a3,
      *(unsigned int *)(a1 + 80),
      *(_QWORD *)(a1 + 16),
      *(unsigned __int8 *)(a1 + 88));
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 168LL);
  if ( *(_DWORD *)(a1 + 80) == 4352 || *(_DWORD *)(a1 + 80) == 0x2000 || *(_DWORD *)(a1 + 80) == 8194 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v9 = 0LL;
    LOBYTE(a3) = 1;
    if ( FseRemoveMessageContextFromPartitionQueueCommon(v4, v5, a3, &v9) )
    {
      v6 = v9 + 64;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 64), 0xFFFFFFFF) == 1 )
        (*(void (**)(void))(v6 + 8))();
      if ( !*(_BYTE *)(a1 + 32) )
      {
        if ( !*(_BYTE *)(a1 + 88) )
          FseQueueMessageContextInPartitionQueue(v4, a1, 0, 0);
        return;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v8 = 18;
LABEL_19:
        WPP_SF_q(
          *((_QWORD *)v7 + 3),
          v8,
          (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
          *(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v8 = 17;
        goto LABEL_19;
      }
    }
  }
}
