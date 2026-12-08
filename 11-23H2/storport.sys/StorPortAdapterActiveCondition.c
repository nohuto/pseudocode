/*
 * XREFs of StorPortAdapterActiveCondition
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaidAdapterRestartQueues
 *     RaidAdapterSendPoFxActiveToMiniport
 *     RaidIsAdapterControlSupported
 *     RaidResumeAdapterQueue
 */

void __fastcall StorPortAdapterActiveCondition(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // bl
  __int64 v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
  {
    v10 = *(_DWORD *)(a1 + 56);
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventAdapterActiveConditionStart, a3, **(_QWORD **)(a1 + 4896), v10, a2);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 4896) + 20LL) |= 1u;
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 8) )
  {
    LOBYTE(v5) = 1;
    RaidAdapterSendPoFxActiveToMiniport(a1, a2, v5);
  }
  if ( !(unsigned int)RaidResumeAdapterQueue(a1, 1) )
  {
    v8 = KfRaiseIrql(2u);
    RaidAdapterRestartQueues(a1, 0);
    KeLowerIrql(v8);
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      LODWORD(v11) = a2;
      LODWORD(v9) = *(_DWORD *)(a1 + 56);
      McTemplateK0pqq_EtwWriteTransfer(v6, &EventAdapterActiveConditionStop, v7, **(_QWORD **)(a1 + 4896), v9, v11);
    }
  }
}
