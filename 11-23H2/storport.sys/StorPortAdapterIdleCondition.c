/*
 * XREFs of StorPortAdapterIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaidAdapterSendPoFxActiveToMiniport
 *     RaidIsAdapterControlSupported
 *     RaidPauseAdapterQueue
 */

void __fastcall StorPortAdapterIdleCondition(__int64 a1, ULONG a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 56);
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventAdapterIdleConditionStart, a3, **(_QWORD **)(a1 + 4896), v8, a2);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 4896) + 20LL) &= ~1u;
  RaidPauseAdapterQueue(a1);
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 8) )
  {
    RaidAdapterSendPoFxActiveToMiniport(a1, a2, 0LL);
  }
  PoFxCompleteIdleCondition(**(POHANDLE **)(a1 + 4896), a2);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      LODWORD(v9) = a2;
      LODWORD(v7) = *(_DWORD *)(a1 + 56);
      McTemplateK0pqq_EtwWriteTransfer(v5, &EventAdapterIdleConditionStop, v6, **(_QWORD **)(a1 + 4896), v7, v9);
    }
  }
}
