/*
 * XREFs of EQoSGetQoSProfileFlowHandle
 * Callers:
 *     EQoSPolicyFindExactMatch
 *     EQoSPolicyFindUrlMatch
 *     EQoSPolicyUDPPartialMatch
 *     EQoSQueryPolicyQuotaHistory
 * Callees:
 *     EQoSDeleteQoSFlow
 *     EQoSpCreateQoSFlow
 *     EQoSpDereferenceFlowUnit
 *     EQoSpGetQoSFlowHandle
 *     EQoSpLookupQoSProfileFlow
 *     EQoSReferenceQoSFlow
 *     RtlAcquireReadLockAtDpcLevel
 *     WPP_SF_Iq
 *     WPP_SF_IqD
 */

__int64 __fastcall EQoSGetQoSProfileFlowHandle(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r13
  __int64 QoSFlow; // rsi
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rax
  _QWORD *v10; // rbx
  __int64 QoSFlowHandle; // rax
  volatile signed __int32 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  volatile signed __int32 *v16; // rax
  volatile signed __int32 **v17; // rcx
  int v18; // eax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v27; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+50h]
  char v29; // [rsp+A8h] [rbp+58h]

  v29 = a4;
  LOBYTE(v28) = a3;
  v4 = a1 + 16;
  v27 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  QoSFlow = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v8 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  v9 = EQoSpLookupQoSProfileFlow(a1, v8, 0LL);
  v10 = v9;
  if ( v9 && (v9[5] & 4) == 0 )
  {
    QoSFlowHandle = EQoSpGetQoSFlowHandle((__int64)v9);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
    QoSFlow = QoSFlowHandle;
LABEL_4:
    EQoSpDereferenceFlowUnit(v10);
    return QoSFlow;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  v13 = EQoSpLookupQoSProfileFlow(a1, v8, &v27);
  v10 = v13;
  if ( v13 )
  {
    v18 = *((_DWORD *)v13 + 5);
    if ( (v18 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle((__int64)v10);
LABEL_45:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_4;
    }
    *((_DWORD *)v10 + 5) = v18 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xDu, v14, v8, a1);
    }
LABEL_25:
    v10[4] = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v28 = 0;
    do
    {
      QoSFlow = EQoSpCreateQoSFlow((__int64)v19, v8, a1, 0LL);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
      while ( *(_DWORD *)(v4 + 8) )
      {
        ;
      }
      v20 = *((_DWORD *)v10 + 5);
      if ( (v20 & 2) == 0 )
      {
        if ( QoSFlow )
        {
          v10[4] = QoSFlow;
          EQoSReferenceQoSFlow(QoSFlow);
        }
        else
        {
          v10[4] = 0LL;
        }
        goto LABEL_45;
      }
      *((_DWORD *)v10 + 5) = v20 & 0xFFFFFFFD;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( QoSFlow )
      {
        EQoSDeleteQoSFlow(QoSFlow);
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        LODWORD(v25) = v28;
        WPP_SF_IqD(WPP_GLOBAL_Control->Logger, v21, v22, v8, a1, v25);
      }
      ++v28;
    }
    while ( v28 < 2 );
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
    {
      ;
    }
    v23 = *((_DWORD *)v10 + 5);
    v10[4] = 0LL;
    *((_DWORD *)v10 + 5) = v23 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlow = -1LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xFu, v24, v8, a1);
    }
    goto LABEL_4;
  }
  if ( v29 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return QoSFlow;
  }
  v10 = ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 2LL;
    v10[4] = 0LL;
    v16 = v27;
    v10[3] = v8;
    v17 = (volatile signed __int32 **)*((_QWORD *)v16 + 1);
    if ( *v17 != v16 )
    {
      __fastfail(3u);
    }
    *v10 = v16;
    v10[1] = v17;
    *v17 = (volatile signed __int32 *)v10;
    *((_QWORD *)v16 + 1) = v10;
    goto LABEL_25;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xCu, v15, v8, a1);
  }
  return QoSFlow;
}
