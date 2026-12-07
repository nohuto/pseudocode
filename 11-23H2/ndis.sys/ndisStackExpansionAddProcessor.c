/*
 * XREFs of ?ndisStackExpansionAddProcessor@@YAXK@Z
 * Callers:
 *     ndisCpuHotAddHandler
 * Callees:
 *     ?Wait@?$KWaitEventBase@U?$integral_constant@W4_EVENT_TYPE@@$0A@@wistd@@@@QEAAXXZ
 *     memset
 */

void __fastcall ndisStackExpansionAddProcessor(PVOID DeferredContext)
{
  unsigned int v1; // ebx
  _KEVENT Event; // [rsp+20h] [rbp-68h] BYREF
  _KDPC Dpc; // [rsp+40h] [rbp-48h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp+8h] BYREF

  ProcNumber = 0;
  v1 = (unsigned int)DeferredContext;
  KeGetProcessorNumberFromIndex((ULONG)DeferredContext, &ProcNumber);
  memset(&Dpc, 0, sizeof(Dpc));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)ndisStackExpansionDpc, (PVOID)v1);
  KeSetTargetProcessorDpcEx(&Dpc, &ProcNumber);
  KeInsertQueueDpc(&Dpc, 0LL, &Event);
  KWaitEventBase<wistd::integral_constant<enum _EVENT_TYPE,0>>::Wait(&Event);
}
