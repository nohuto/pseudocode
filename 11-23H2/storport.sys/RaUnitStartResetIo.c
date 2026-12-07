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
  __int64 v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // r15
  unsigned int FullCreateOptions; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdi
  __int64 result; // rax
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  PEVENT_DATA_DESCRIPTOR v27; // [rsp+28h] [rbp-81h]
  char v28; // [rsp+30h] [rbp-79h] BYREF
  char v29; // [rsp+31h] [rbp-78h] BYREF
  char v30; // [rsp+32h] [rbp-77h] BYREF
  __int64 v31; // [rsp+38h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+40h] [rbp-69h] BYREF
  __int64 v33; // [rsp+60h] [rbp-49h]
  int v34; // [rsp+68h] [rbp-41h]
  int v35; // [rsp+6Ch] [rbp-3Dh]
  __int64 v36; // [rsp+70h] [rbp-39h]
  int v37; // [rsp+78h] [rbp-31h]
  int v38; // [rsp+7Ch] [rbp-2Dh]
  __int64 *v39; // [rsp+80h] [rbp-29h]
  int v40; // [rsp+88h] [rbp-21h]
  int v41; // [rsp+8Ch] [rbp-1Dh]
  char *v42; // [rsp+90h] [rbp-19h]
  int v43; // [rsp+98h] [rbp-11h]
  int v44; // [rsp+9Ch] [rbp-Dh]
  char *v45; // [rsp+A0h] [rbp-9h]
  int v46; // [rsp+A8h] [rbp-1h]
  int v47; // [rsp+ACh] [rbp+3h]
  char *v48; // [rsp+B0h] [rbp+7h]
  int v49; // [rsp+B8h] [rbp+Fh]
  int v50; // [rsp+BCh] [rbp+13h]

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v31 = *(_QWORD *)(v3 + 24);
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v8 = RaUnitCheckRemoveState(v3, (__int64)a2, a3);
  if ( v8 < 0 )
  {
    goto LABEL_38;
  }
  LOBYTE(v9) = 1;
  v8 = RaUnitAcquireRemoveLock(v3, (__int64)a2, v9);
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
      LODWORD(v27) = a2->IoStatus.Status;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x19u,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        *(_QWORD *)(v3 + 8),
        a2,
        v27);
    }
    RaidUnitEndDeviceBusy(v3, (__int64)a2);
    return RaidCompleteRequestEx(a2, 0, v8);
  }
  v10 = (__int64)a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( *(_BYTE *)(v10 + 2) == 40 )
  {
    v11 = *(_QWORD **)(v10 + 96);
  }
  else
  {
    v11 = *(_QWORD **)(v10 + 48);
  }
  FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
  if ( (_BYTE)FullCreateOptions == 40 )
  {
    FullCreateOptions = SecurityContext->FullCreateOptions;
  }
  if ( FullCreateOptions != 16 )
  {
    v13 = v11[21];
    v10 = *(unsigned __int8 *)(v13 + 2);
    if ( (_BYTE)v10 == 40 )
    {
      v14 = *(_DWORD *)(v13 + 20);
    }
    else
    {
      v14 = *(unsigned __int8 *)(v13 + 2);
    }
    _InterlockedAdd((volatile signed __int32 *)(v3 + 1324), 1u);
    v15 = v14 - 18;
    if ( v15 && (v16 = v15 - 1) != 0 )
    {
      if ( v16 == 13 )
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
  v17 = BYTE2(SecurityContext->SecurityQos);
  if ( (_BYTE)v17 == 40 )
  {
    v17 = SecurityContext->FullCreateOptions;
  }
  if ( v17 == 16 && (unsigned int)dword_1C00930C8 > 5 && tlgKeywordOn(v10, 0x400000000000LL) )
  {
    v21 = v31;
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v47 = 0;
    v50 = 0;
    v33 = v31 + 5000;
    v36 = v3 + 2024;
    LODWORD(v31) = *(_DWORD *)(v31 + 56);
    v39 = &v31;
    v28 = *(_BYTE *)(v3 + 96);
    v42 = &v28;
    v29 = *(_BYTE *)(v3 + 97);
    v45 = &v29;
    v30 = *(_BYTE *)(v3 + 98);
    v48 = &v30;
    v34 = 16;
    v37 = 16;
    v40 = 4;
    v43 = 1;
    v46 = 1;
    v49 = 1;
    tlgWriteTransfer_EtwWriteTransfer(v18, (unsigned __int8 *)dword_1C008509A, v19, v20, 8u, &v32);
  }
  else
  {
    v21 = v31;
  }
  v11[82] = RaidUnitCompleteResetRequest;
  result = RaidAdapterExecuteXrb(v21, v11);
  if ( (int)result < 0 )
  {
    v8 = result;
    if ( v6 )
    {
      v23 = v11[21];
      if ( *(_BYTE *)(v23 + 2) == 40 )
      {
        v24 = *(_DWORD *)(v23 + 20);
      }
      else
      {
        v24 = *(unsigned __int8 *)(v23 + 2);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 1324));
      v25 = v24 - 18;
      if ( v25 && (v26 = v25 - 1) != 0 )
      {
        if ( v26 == 13 )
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
