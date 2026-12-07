/*
 * XREFs of FseProcessDecodedMessage
 * Callers:
 *     FseProcessIncomingMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FseRemoveMessageContextFromPartitionQueue
 *     PopulateResponseData
 *     SendInvalidMessageTypeResponse
 *     WPP_SF_Di
 *     WPP_SF_DiD
 */

__int64 __fastcall FseProcessDecodedMessage(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rsi
  KIRQL v10; // bl
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v14; // [rsp+20h] [rbp-18h]
  __int64 v15; // [rsp+28h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 4) != 1 )
  {
    return 0LL;
  }
  v5 = (unsigned int)*a3;
  v6 = *(_QWORD *)(a2 + 8);
  switch ( (_DWORD)v5 )
  {
    case 0x1000:
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        return 0LL;
      }
      v12 = 11;
LABEL_20:
      WPP_SF_Di(v11->Logger, v12, v5, 1, v6);
      return 0LL;
    case 0x1001:
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        return 0LL;
      }
      v12 = 12;
      goto LABEL_20;
    case 0x1101:
    case 0x2001:
    case 0x2003:
      v16 = 0LL;
      FseRemoveMessageContextFromPartitionQueue(a1, v6, 1, &v16);
      v9 = v16;
      if ( v16 )
      {
        v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v16 + 8));
        PopulateResponseData(*(_DWORD *)(v9 + 84), *(_DWORD *)(v9 + 80), 0, a3 + 2, *(_QWORD *)(v9 + 96));
        *(_BYTE *)(v9 + 32) = 1;
        KeSetEvent((PRKEVENT)(v9 + 40), 0, 0);
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 8), v10);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 64), 0xFFFFFFFF) == 1 )
        {
          (*(void (**)(void))(v9 + 72))();
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(v15) = *a3;
        WPP_SF_DiD(WPP_GLOBAL_Control->Logger, v7, v8, *(unsigned int *)(a2 + 4), *(_QWORD *)(a2 + 8), v15);
      }
      break;
    default:
      SendInvalidMessageTypeResponse(a1, 1u, v6, v5, v14);
      break;
  }
  return 0LL;
}
