/*
 * XREFs of FseProcessDecodedMessage @ 0x1C01DB0F0
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01D1218 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1C01CFA90 (FseRemoveMessageContextFromPartitionQueue.c)
 *     PopulateResponseData @ 0x1C01D27A8 (PopulateResponseData.c)
 *     SendInvalidMessageTypeResponse @ 0x1C01D2898 (SendInvalidMessageTypeResponse.c)
 *     WPP_SF_Di @ 0x1C01DB2B0 (WPP_SF_Di_ea_1C01DB2B0.c)
 *     WPP_SF_DiD @ 0x1C01DB30C (WPP_SF_DiD_ea_1C01DB30C.c)
 */

__int64 __fastcall FseProcessDecodedMessage(__int64 a1, __int64 a2, int *a3)
{
  int v5; // r8d
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rsi
  KIRQL v10; // bl
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 4) != 1 )
    return 0LL;
  v5 = *a3;
  v6 = *(_QWORD *)(a2 + 8);
  switch ( v5 )
  {
    case 4096:
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0LL;
      v12 = 11LL;
LABEL_20:
      WPP_SF_Di(*((_QWORD *)v11 + 3), v12);
      return 0LL;
    case 4097:
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0LL;
      v12 = 12LL;
      goto LABEL_20;
    case 4353:
    case 8193:
    case 8195:
      v14 = 0LL;
      FseRemoveMessageContextFromPartitionQueue(a1, v6, 1, (__int64)&v14);
      v9 = v14;
      if ( v14 )
      {
        v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v14 + 8));
        PopulateResponseData(*(_DWORD *)(v9 + 84), *(_DWORD *)(v9 + 80), 0, a3 + 2, *(_QWORD *)(v9 + 96));
        *(_BYTE *)(v9 + 32) = 1;
        KeSetEvent((PRKEVENT)(v9 + 40), 0, 0);
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 8), v10);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 64), 0xFFFFFFFF) == 1 )
          (*(void (**)(void))(v9 + 72))();
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_DiD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v8, *(unsigned int *)(a2 + 4), *(_QWORD *)(a2 + 8), *a3);
      }
      break;
    default:
      SendInvalidMessageTypeResponse(a1, 1u, v6, v5);
      break;
  }
  return 0LL;
}
