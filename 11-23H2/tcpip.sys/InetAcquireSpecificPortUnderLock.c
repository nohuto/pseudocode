/*
 * XREFs of InetAcquireSpecificPortUnderLock
 * Callers:
 *     InetAcquirePort
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 *     InitializeAssignmentArray
 *     InitializeAssignmentPerProcEndpointTable
 *     InsertEndpointInAssignment
 *     IsEmptyAssignment
 *     IsPortInExclusion
 *     IsReusableAssignment
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     RemoveEndpointFromAssignment
 */

__int64 __fastcall InetAcquireSpecificPortUnderLock(
        __int64 a1,
        int a2,
        _KPROCESS *a3,
        __int64 a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  __int64 v9; // r12
  __int64 *v11; // rcx
  char v12; // r14
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // r15
  int *v15; // rdi
  __int64 v16; // rsi
  __int64 *v17; // rax
  char v18; // r8
  __int64 v19; // r9
  __int64 v20; // r14
  _QWORD *v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdx
  int *v24; // rcx
  __int64 v25; // rax
  int v26; // ebx
  int v27; // eax
  ULONG v28; // edx
  __int64 v30; // rdx
  __int64 v31; // r8
  char ProcessSequenceNumber; // r14
  __int64 ProcessId; // rcx
  __int64 v34; // rcx
  unsigned __int16 v36[2]; // [rsp+50h] [rbp-59h] BYREF
  int v37; // [rsp+54h] [rbp-55h]
  ULONG BitNumber; // [rsp+58h] [rbp-51h]
  __int64 v39; // [rsp+60h] [rbp-49h] BYREF
  PEPROCESS Process; // [rsp+68h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-39h] BYREF
  __int64 v42; // [rsp+88h] [rbp-21h]
  _WORD *v43; // [rsp+90h] [rbp-19h] BYREF
  int v44; // [rsp+98h] [rbp-11h]

  v9 = a8;
  v11 = *(__int64 **)(a1 + 136);
  v12 = a2;
  v13 = __ROR2__(*a5, 8);
  v14 = v13;
  v42 = a4;
  v37 = a2;
  v15 = 0LL;
  Process = a3;
  v43 = a5;
  v16 = 0LL;
  v39 = a8;
  LOBYTE(a3) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  BitNumber = v13;
  v17 = IsPortInExclusion(v11, v13, (__int64)a3);
  if ( v17 && (v17[2] & 0x12) == 2 )
  {
    *a5 = v19;
    v26 = -1073741790;
    goto LABEL_14;
  }
  v20 = (unsigned __int8)v14;
  v16 = *(_QWORD *)(a1 + 8 * (v14 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
  while ( *(_DWORD *)(v16 + 8) )
  {
    ;
  }
  v21 = (_QWORD *)(v16 + 24);
  v22 = 32 * v20;
  if ( !*(_WORD *)(v16 + 16) || IsEmptyAssignment(v22 + *v21) )
  {
    if ( !InitializeAssignmentArray(v16) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LODWORD(v14) = BitNumber;
      v19 = 0LL;
      v12 = v37;
      v18 = 0;
      v9 = v39;
      *a5 = 0;
      v26 = -1073741670;
      goto LABEL_14;
    }
    goto LABEL_10;
  }
  if ( a7 )
  {
    v25 = *(_QWORD *)(a7 + 16);
  }
  else
  {
    v25 = v23;
  }
  v15 = v24;
  v26 = IsReusableAssignment(a1, (KSPIN_LOCK *)v16, v24, BitNumber, v37, Process, (_KTHREAD *)v42, a6, v25, &LockHandle);
  if ( v26 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v19 = 0LL;
    LODWORD(v14) = BitNumber;
    v18 = 0;
    v12 = v37;
    v9 = v39;
    *v43 = 0;
    goto LABEL_14;
  }
  if ( !v15 )
  {
LABEL_10:
    v15 = (int *)(v22 + *v21);
    v12 = v37;
    v27 = *v15;
    if ( (v37 & 8) != 0 )
    {
      *v15 = v27 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v15);
    }
    else
    {
      *v15 = v27 & 0xFFFFFFE0;
    }
    v9 = v39;
    InsertEndpointInAssignment(a1, (__int64)v15, v39, a9, a6, a7, v12);
    LODWORD(v14) = BitNumber;
    v28 = BitNumber;
    ++*(_WORD *)(v16 + 16);
    RtlSetBit((PRTL_BITMAP)(a1 + 208), v28);
    goto LABEL_13;
  }
  v12 = v37;
  v9 = v39;
  InsertEndpointInAssignment(a1, (__int64)v15, v39, a9, a6, a7, v37);
  LODWORD(v14) = BitNumber;
LABEL_13:
  LOBYTE(v36[0]) = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v18 = 1;
  v19 = 0LL;
  v26 = 0;
LABEL_14:
  if ( PortTrackerEnabled != (_BYTE)v19 && v18 )
  {
    HIDWORD(v43) = *(_DWORD *)(a1 + 104);
    v39 = v19;
    v36[0] = v19;
    LOWORD(v43) = v14;
    WORD1(v43) = v14;
    v44 = (v12 & 0x10) != 0 ? 8 : 4;
    v26 = PtClientReservePortRange((unsigned __int16 *)&v43, &v39, v36);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
    while ( *(_DWORD *)(v16 + 8) )
    {
      ;
    }
    if ( v26 )
    {
      if ( unk_1C0222701 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
          ProcessId = (__int64)PsGetProcessId(Process);
        }
        else
        {
          ProcessSequenceNumber = -1;
          ProcessId = 0xFFFFFFFFLL;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          ProcessId,
          v30,
          v31,
          ProcessId,
          v26,
          v44,
          *(_DWORD *)(a1 + 104),
          v14,
          1,
          ProcessSequenceNumber);
      }
      RemoveEndpointFromAssignment(v15, v9);
      if ( IsEmptyAssignment((__int64)v15) )
      {
        if ( (*v15 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v34);
        }
        *v15 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v16 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v16);
        }
        RtlClearBit((PRTL_BITMAP)(a1 + 208), v14);
      }
      if ( v26 == -1073741801 || v26 == 258 )
      {
        v26 = -1073741670;
      }
      else
      {
        v26 = -1073741757;
      }
    }
    else
    {
      *(_QWORD *)(v9 + 8) = v39;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v26;
}
