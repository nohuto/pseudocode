/*
 * XREFs of RaUnitStartResetIo
 * Callers:
 *     RaidUnitSubmitResetRequest
 *     StorPortUnitActiveConditionStep2
 *     StorPortUnitFlushActivePendingRequestQueue
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidAdapterExecuteXrb
 *     RaidCompleteRequestEx
 *     RaidNtStatusToSrbStatus
 *     RaidPauseAdapterQueue
 *     RaidPauseUnitQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidUnitClaimIrp
 *     RaidUnitEndDeviceBusy
 *     RaidUnitReleaseIrp
 *     RaUnitAcquireRemoveLock
 *     RaUnitCheckRemoveState
 *     RaUnitReleaseRemoveLock
 *     WPP_SF_qqD
 */

__int64 __fastcall RaUnitStartResetIo(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rbx
  int v6; // r12d
  _IO_SECURITY_CONTEXT *SecurityContext; // r13
  int v8; // edi
  __int64 v9; // rcx
  _QWORD *v10; // r15
  unsigned int FullCreateOptions; // eax
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdi
  __int64 result; // rax
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  PEVENT_DATA_DESCRIPTOR v26; // [rsp+28h] [rbp-81h]
  char v27; // [rsp+30h] [rbp-79h] BYREF
  char v28; // [rsp+31h] [rbp-78h] BYREF
  char v29; // [rsp+32h] [rbp-77h] BYREF
  __int64 v30; // [rsp+38h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+40h] [rbp-69h] BYREF
  __int64 v32; // [rsp+60h] [rbp-49h]
  int v33; // [rsp+68h] [rbp-41h]
  int v34; // [rsp+6Ch] [rbp-3Dh]
  __int64 v35; // [rsp+70h] [rbp-39h]
  int v36; // [rsp+78h] [rbp-31h]
  int v37; // [rsp+7Ch] [rbp-2Dh]
  __int64 *v38; // [rsp+80h] [rbp-29h]
  int v39; // [rsp+88h] [rbp-21h]
  int v40; // [rsp+8Ch] [rbp-1Dh]
  char *v41; // [rsp+90h] [rbp-19h]
  int v42; // [rsp+98h] [rbp-11h]
  int v43; // [rsp+9Ch] [rbp-Dh]
  char *v44; // [rsp+A0h] [rbp-9h]
  int v45; // [rsp+A8h] [rbp-1h]
  int v46; // [rsp+ACh] [rbp+3h]
  char *v47; // [rsp+B0h] [rbp+7h]
  int v48; // [rsp+B8h] [rbp+Fh]
  int v49; // [rsp+BCh] [rbp+13h]

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v30 = *(_QWORD *)(v3 + 24);
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v8 = RaUnitCheckRemoveState(v3, (__int64)a2);
  if ( v8 < 0 )
  {
    goto LABEL_38;
  }
  v8 = RaUnitAcquireRemoveLock(v3, (__int64)a2, 1);
  if ( v8 < 0 )
  {
    goto LABEL_38;
  }
  v8 = RaidUnitClaimIrp(v3, a2, 0LL, a3);
  if ( v8 < 0 )
  {
    RaUnitReleaseRemoveLock(v3);
LABEL_38:
    a2->IoStatus.Information = 0LL;
    BYTE3(SecurityContext->SecurityQos) = RaidNtStatusToSrbStatus(v8);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v26) = a2->IoStatus.Status;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x19u,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        *(_QWORD *)(v3 + 8),
        a2,
        v26);
    }
    RaidUnitEndDeviceBusy(v3, (__int64)a2);
    return RaidCompleteRequestEx(a2, 0, v8);
  }
  v9 = (__int64)a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( *(_BYTE *)(v9 + 2) == 40 )
  {
    v10 = *(_QWORD **)(v9 + 96);
  }
  else
  {
    v10 = *(_QWORD **)(v9 + 48);
  }
  FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
  if ( (_BYTE)FullCreateOptions == 40 )
  {
    FullCreateOptions = SecurityContext->FullCreateOptions;
  }
  if ( FullCreateOptions != 16 )
  {
    v12 = v10[21];
    v9 = *(unsigned __int8 *)(v12 + 2);
    if ( (_BYTE)v9 == 40 )
    {
      v13 = *(_DWORD *)(v12 + 20);
    }
    else
    {
      v13 = *(unsigned __int8 *)(v12 + 2);
    }
    _InterlockedAdd((volatile signed __int32 *)(v3 + 1324), 1u);
    v14 = v13 - 18;
    if ( v14 && (v15 = v14 - 1) != 0 )
    {
      if ( v15 == 13 )
      {
        RaidPauseUnitQueue(v3);
      }
    }
    else
    {
      RaidPauseAdapterQueue(*(_QWORD *)(v3 + 24));
    }
    v6 = 1;
  }
  v16 = BYTE2(SecurityContext->SecurityQos);
  if ( (_BYTE)v16 == 40 )
  {
    v16 = SecurityContext->FullCreateOptions;
  }
  if ( v16 == 16 && (unsigned int)dword_1C00930C8 > 5 && tlgKeywordOn(v9, 0x400000000000LL) )
  {
    v20 = v30;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v43 = 0;
    v46 = 0;
    v49 = 0;
    v32 = v30 + 5000;
    v35 = v3 + 2024;
    LODWORD(v30) = *(_DWORD *)(v30 + 56);
    v38 = &v30;
    v27 = *(_BYTE *)(v3 + 96);
    v41 = &v27;
    v28 = *(_BYTE *)(v3 + 97);
    v44 = &v28;
    v29 = *(_BYTE *)(v3 + 98);
    v47 = &v29;
    v33 = 16;
    v36 = 16;
    v39 = 4;
    v42 = 1;
    v45 = 1;
    v48 = 1;
    tlgWriteTransfer_EtwWriteTransfer(v17, (unsigned __int8 *)dword_1C008509A, v18, v19, 8u, &v31);
  }
  else
  {
    v20 = v30;
  }
  v10[82] = RaidUnitCompleteResetRequest;
  result = RaidAdapterExecuteXrb(v20, v10);
  if ( (int)result < 0 )
  {
    v8 = result;
    if ( v6 )
    {
      v22 = v10[21];
      if ( *(_BYTE *)(v22 + 2) == 40 )
      {
        v23 = *(_DWORD *)(v22 + 20);
      }
      else
      {
        v23 = *(unsigned __int8 *)(v22 + 2);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 1324));
      v24 = v23 - 18;
      if ( v24 && (v25 = v24 - 1) != 0 )
      {
        if ( v25 == 13 )
        {
          RaidResumeAndRestartUnitQueue(v3);
        }
      }
      else
      {
        RaidResumeAndRestartAdapterQueues(*(_QWORD *)(v3 + 24));
      }
    }
    RaidUnitReleaseIrp(a2);
    goto LABEL_38;
  }
  return result;
}
