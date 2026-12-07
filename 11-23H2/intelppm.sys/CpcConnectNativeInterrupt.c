/*
 * XREFs of CpcConnectNativeInterrupt
 * Callers:
 *     InitCpcStatesInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

void __fastcall CpcConnectNativeInterrupt(_DEVICE_OBJECT **DeferredContext)
{
  _DEVICE_OBJECT *v1; // rsi
  _DEVICE_OBJECT *v3; // rcx
  PIO_WORKITEM WorkItem; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-38h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-30h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-20h] BYREF

  v1 = DeferredContext[31];
  v3 = *DeferredContext;
  ProcNumber = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  WorkItem = IoAllocateWorkItem(v3);
  v1[1].Vpb = (_VPB *)WorkItem;
  if ( WorkItem )
  {
    KeInitializeDpc((PRKDPC)(&v1->Reserved + 1), (PKDEFERRED_ROUTINE)CpcNativeInterruptDpc, DeferredContext);
    KeGetCurrentProcessorNumberEx(&ProcNumber);
    KeSetTargetProcessorDpcEx((PKDPC)(&v1->Reserved + 1), &ProcNumber);
    KeSetImportanceDpc((PRKDPC)(&v1->Reserved + 1), MediumHighImportance);
    KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    if ( (int)((__int64 (__fastcall *)(_DEVICE_OBJECT **))qword_1C001F250)(DeferredContext) >= 0 )
    {
      LOBYTE(v1->Queue.Wcb.CurrentIrp) = 1;
      ((void (*)(void))qword_1C001F268)();
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x12u,
      (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids);
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
