/*
 * XREFs of ndisReceiveWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisInsertInWorkQueue@@YAXPEAU_NDIS_WORK_QUEUE@@PEAU_WORK_QUEUE_ITEM@@E@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ndisPeriodicReceivesGetTimerPeriod
 *     WPP_RECORDER_SF_d
 */

int __fastcall ndisReceiveWorkerThread(ULONG a1)
{
  KSPIN_LOCK *v2; // rbx
  KSPIN_LOCK v3; // rdi
  KIRQL v4; // si
  KSPIN_LOCK *v5; // rax
  KSPIN_LOCK v6; // rax
  __int64 TimerPeriod; // rax
  __int64 v8; // rdx
  struct _WORK_QUEUE_ITEM *v9; // rdx
  unsigned int *v10; // rax
  __int64 v12; // [rsp+30h] [rbp-41h]
  char v13[4]; // [rsp+30h] [rbp-41h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp-39h] BYREF
  __int16 WnodeEventItem; // [rsp+40h] [rbp-31h] BYREF
  __int128 v16; // [rsp+42h] [rbp-2Fh]
  __m256i v17; // [rsp+52h] [rbp-1Fh]
  int v18; // [rsp+72h] [rbp+1h]
  __int16 v19; // [rsp+76h] [rbp+5h]
  _GROUP_AFFINITY Affinity; // [rsp+78h] [rbp+7h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+88h] [rbp+17h] BYREF

  ProcNumber = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  KeGetProcessorNumberFromIndex(a1, &ProcNumber);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = a1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x10u,
      (LPGUID)&WPP_40b3d572a35736b75ceff139a227553e_Traceguids,
      *(_DWORD *)v13);
  }
  Affinity.Mask = 1LL << ProcNumber.Number;
  v2 = (KSPIN_LOCK *)((char *)qword_1C00F5240 + 64 * (unsigned __int64)a1);
  Affinity.Group = ProcNumber.Group;
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  while ( 1 )
  {
    ndisWaitForKernelObject(v2 + 4);
    v3 = 0LL;
    v4 = KfRaiseIrql(2u);
    KeAcquireSpinLockAtDpcLevel(v2 + 2);
    v5 = (KSPIN_LOCK *)*v2;
    if ( (KSPIN_LOCK *)*v2 != v2 )
    {
      v3 = *v2;
      if ( (KSPIN_LOCK *)v5[1] != v2 || (v6 = *v5, *(_QWORD *)(v6 + 8) != v3) )
      {
        __fastfail(3u);
      }
      *v2 = v6;
      *(_QWORD *)(v6 + 8) = v2;
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)v3 = 0LL;
      --*((_DWORD *)v2 + 6);
    }
    if ( (KSPIN_LOCK *)*v2 == v2 )
    {
      *((_DWORD *)qword_1C00F5238 + a1) = 0;
      KeCancelTimer((PKTIMER)qword_1C00F5230 + 2 * (unsigned __int64)a1);
    }
    else
    {
      TimerPeriod = ndisPeriodicReceivesGetTimerPeriod();
      KeSetTimer(
        (PKTIMER)((char *)qword_1C00F5230 + v8),
        (LARGE_INTEGER)TimerPeriod,
        (PKDPC)((char *)qword_1C00F5230 + v8 + 64));
    }
    KeReleaseSpinLockFromDpcLevel(v2 + 2);
    if ( v3 )
    {
      break;
    }
LABEL_15:
    if ( v4 != 2 )
    {
      KeLowerIrql(v4);
    }
  }
  v9 = (struct _WORK_QUEUE_ITEM *)((char *)ndisPerCpuPoisonPills + 32 * a1);
  if ( (struct _WORK_QUEUE_ITEM *)v3 != v9 )
  {
    if ( (_BYTE)word_1C00F76B4 )
    {
      v18 = 0;
      *(_OWORD *)&v17.m256i_u64[2] = 0LL;
      v19 = 0;
      v16 = 0LL;
      WnodeEventItem = 56;
      v17.m256i_i64[0] = 0LL;
      *(_QWORD *)((char *)&v16 + 6) = qword_1C00F76A8;
      *(__int32 *)((char *)&v17.m256i_i32[6] + 2) = 0x20000;
      BYTE2(v16) = 22;
      *(GUID *)&v17.m256i_u16[3] = EtwGuidNdisReceive;
      v17.m256i_i8[30] = 0;
      IoWMIWriteEvent(&WnodeEventItem);
    }
    (*(void (__fastcall **)(_QWORD))(v3 + 16))(*(_QWORD *)(v3 + 24));
    if ( (_BYTE)word_1C00F76B4 )
    {
      *(__int64 *)((char *)&v17.m256i_i64[2] + 6) = 0x2000000000000LL;
      v16 = 0LL;
      WnodeEventItem = 48;
      v17.m256i_i64[0] = 0LL;
      *(_QWORD *)((char *)&v16 + 6) = qword_1C00F76A8;
      BYTE2(v16) = 23;
      *(GUID *)&v17.m256i_u16[3] = EtwGuidNdisReceive;
      IoWMIWriteEvent(&WnodeEventItem);
    }
    goto LABEL_15;
  }
  if ( (KSPIN_LOCK *)*v2 != v2 )
  {
    ndisInsertInWorkQueue((_KSEMAPHORE *)v2, v9, 1);
    goto LABEL_15;
  }
  if ( v4 != 2 )
  {
    KeLowerIrql(v4);
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = a1;
    LODWORD(v10) = WPP_RECORDER_SF_d(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     0xCu,
                     0x11u,
                     (LPGUID)&WPP_40b3d572a35736b75ceff139a227553e_Traceguids,
                     v12);
  }
  return (int)v10;
}
