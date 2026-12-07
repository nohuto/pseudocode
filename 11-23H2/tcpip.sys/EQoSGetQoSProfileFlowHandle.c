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
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  __int64 QoSFlowHandle; // rax
  __int64 v13; // rdx
  volatile signed __int32 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  volatile signed __int32 *v19; // rax
  volatile signed __int32 **v20; // rcx
  int v21; // eax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v31; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp+50h]
  char v33; // [rsp+A8h] [rbp+58h]

  v33 = a4;
  LOBYTE(v32) = a3;
  v4 = a1 + 16;
  v31 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  QoSFlow = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v8 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  v9 = EQoSpLookupQoSProfileFlow(a1, v8, 0LL);
  v11 = v9;
  if ( v9 && (v9[5] & 4) == 0 )
  {
    QoSFlowHandle = EQoSpGetQoSFlowHandle((__int64)v9, v10);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
    QoSFlow = QoSFlowHandle;
LABEL_4:
    EQoSpDereferenceFlowUnit(v11, v13);
    return QoSFlow;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  v15 = EQoSpLookupQoSProfileFlow(a1, v8, &v31);
  v11 = v15;
  if ( v15 )
  {
    v21 = *((_DWORD *)v15 + 5);
    if ( (v21 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle((__int64)v11, v16);
LABEL_45:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_4;
    }
    *((_DWORD *)v11 + 5) = v21 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xDu, v17, v8, a1);
    }
LABEL_25:
    v11[4] = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v32 = 0;
    do
    {
      QoSFlow = EQoSpCreateQoSFlow((__int64)v22, v8, a1, 0LL);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
      while ( *(_DWORD *)(v4 + 8) )
      {
        ;
      }
      v24 = *((_DWORD *)v11 + 5);
      if ( (v24 & 2) == 0 )
      {
        if ( QoSFlow )
        {
          v11[4] = QoSFlow;
          EQoSReferenceQoSFlow(QoSFlow, v23);
        }
        else
        {
          v11[4] = 0LL;
        }
        goto LABEL_45;
      }
      *((_DWORD *)v11 + 5) = v24 & 0xFFFFFFFD;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( QoSFlow )
      {
        EQoSDeleteQoSFlow(QoSFlow, v25);
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        LODWORD(v29) = v32;
        WPP_SF_IqD(WPP_GLOBAL_Control->Logger, v25, v26, v8, a1, v29);
      }
      ++v32;
    }
    while ( v32 < 2 );
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
    {
      ;
    }
    v27 = *((_DWORD *)v11 + 5);
    v11[4] = 0LL;
    *((_DWORD *)v11 + 5) = v27 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlow = -1LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xFu, v28, v8, a1);
    }
    goto LABEL_4;
  }
  if ( v33 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return QoSFlow;
  }
  v11 = ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 2LL;
    v11[4] = 0LL;
    v19 = v31;
    v11[3] = v8;
    v20 = (volatile signed __int32 **)*((_QWORD *)v19 + 1);
    if ( *v20 != v19 )
    {
      __fastfail(3u);
    }
    *v11 = v19;
    v11[1] = v20;
    *v20 = (volatile signed __int32 *)v11;
    *((_QWORD *)v19 + 1) = v11;
    goto LABEL_25;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xCu, v18, v8, a1);
  }
  return QoSFlow;
}
