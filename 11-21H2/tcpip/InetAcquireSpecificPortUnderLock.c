/*
 * XREFs of InetAcquireSpecificPortUnderLock @ 0x1C00871AC
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C012A960 (InetAcquirePort.c)
 * Callees:
 *     IsPortInExclusion @ 0x1C008742C (IsPortInExclusion.c)
 *     InsertEndpointInAssignment @ 0x1C0087458 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C0087590 (IsEmptyAssignment.c)
 *     IsReusableAssignment @ 0x1C00875B4 (IsReusableAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00878FC (InitializeAssignmentArray.c)
 *     DereferenceAssignmentArray @ 0x1C00B4F60 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C012A7BC (CleanupAssignmentPerProcEndpointTable.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C012BBF4 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C012BE80 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     RemoveEndpointFromAssignment @ 0x1C012BF54 (RemoveEndpointFromAssignment.c)
 *     PtClientReservePortRange @ 0x1C01C3D48 (PtClientReservePortRange.c)
 */

__int64 __fastcall InetAcquireSpecificPortUnderLock(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        __int64 a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  __int64 v9; // r13
  __int64 v11; // rcx
  char v12; // r14
  unsigned __int64 v13; // r12
  unsigned int *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rax
  char v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r14
  unsigned int *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // ebx
  __int64 v25; // r8
  int v26; // r9d
  unsigned int v28; // eax
  int v29; // edx
  int v30; // r8d
  char ProcessSequenceNumber; // r14
  unsigned int ProcessId; // ecx
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int16 v36[2]; // [rsp+50h] [rbp-49h] BYREF
  int v37; // [rsp+54h] [rbp-45h]
  __int64 v38; // [rsp+58h] [rbp-41h] BYREF
  PEPROCESS Process; // [rsp+60h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  __int64 v41; // [rsp+80h] [rbp-19h]
  _WORD *v42; // [rsp+88h] [rbp-11h] BYREF
  int v43; // [rsp+90h] [rbp-9h]

  v9 = a8;
  v11 = *(_QWORD *)(a1 + 136);
  v12 = a2;
  v13 = (unsigned __int16)__ROR2__(*a5, 8);
  v41 = a4;
  v37 = a2;
  v14 = 0LL;
  Process = a3;
  v42 = a5;
  v15 = 0LL;
  v38 = a8;
  LOBYTE(a3) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = IsPortInExclusion(v11, v13, a3);
  if ( v16 && (*(_BYTE *)(v16 + 16) & 0x12) == 2 )
  {
    *a5 = v18;
    v24 = -1073741790;
    goto LABEL_12;
  }
  v15 = *(_QWORD *)(a1 + 8 * (v13 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
  v19 = 0LL;
  while ( *(_DWORD *)(v15 + 8) )
    ;
  v20 = 32LL * (unsigned __int8)v13;
  if ( !*(_WORD *)(v15 + 16) || (unsigned __int8)IsEmptyAssignment(v20 + *(_QWORD *)(v15 + 24)) )
  {
    if ( !(unsigned __int8)InitializeAssignmentArray(v15, v19) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = v37;
      v18 = 0LL;
      v9 = v38;
      v17 = 0;
      *a5 = 0;
      v24 = -1073741670;
      goto LABEL_12;
    }
LABEL_15:
    v14 = (unsigned int *)(v20 + *(_QWORD *)(v15 + 24));
    v12 = v37;
    v28 = *v14;
    if ( (v37 & 8) != 0 )
    {
      *v14 = v28 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v14, v23, v25);
    }
    else
    {
      *v14 = v28 & 0xFFFFFFE0;
    }
    LOBYTE(v26) = a9;
    v9 = v38;
    InsertEndpointInAssignment(a1, (_DWORD)v14, v38, v26, a6, a7, v12);
    ++*(_WORD *)(v15 + 16);
    RtlSetBit((PRTL_BITMAP)(a1 + 208), v13);
    goto LABEL_11;
  }
  if ( a7 )
    v22 = *(_QWORD *)(a7 + 16);
  else
    v22 = v19;
  v14 = v21;
  v24 = IsReusableAssignment(a1, v15, (_DWORD)v21, v13, v37, (__int64)Process, v41, a6, v22, (__int64)&LockHandle);
  if ( v24 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v18 = 0LL;
    v12 = v37;
    v17 = 0;
    v9 = v38;
    *v42 = 0;
    goto LABEL_12;
  }
  if ( !v14 )
    goto LABEL_15;
  v12 = v37;
  LOBYTE(v26) = a9;
  v9 = v38;
  InsertEndpointInAssignment(a1, (_DWORD)v14, v38, v26, a6, a7, v37);
LABEL_11:
  LOBYTE(v36[0]) = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v17 = 1;
  v18 = 0LL;
  v24 = 0;
LABEL_12:
  if ( PortTrackerEnabled != (_BYTE)v18 && v17 )
  {
    HIDWORD(v42) = *(_DWORD *)(a1 + 104);
    v38 = v18;
    v36[0] = v18;
    LOWORD(v42) = v13;
    WORD1(v42) = v13;
    v43 = (v12 & 0x10) != 0 ? 8 : 4;
    v24 = PtClientReservePortRange(&v42, &v38, v36);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
    while ( *(_DWORD *)(v15 + 8) )
      ;
    if ( v24 )
    {
      if ( byte_1C0219081 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(Process);
        }
        else
        {
          ProcessSequenceNumber = -1;
          ProcessId = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          ProcessId,
          v29,
          v30,
          ProcessId,
          v24,
          v43,
          *(_DWORD *)(a1 + 104),
          v13,
          1,
          ProcessSequenceNumber);
      }
      RemoveEndpointFromAssignment(v14, v9);
      if ( (unsigned __int8)IsEmptyAssignment(v14) )
      {
        v34 = *v14;
        if ( (*v14 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v33);
          v34 = *v14;
        }
        *v14 = v34 & 0xFFFFFFE0;
        if ( (*(_WORD *)(v15 + 16))-- == 1 )
          DereferenceAssignmentArray(v15);
        RtlClearBit((PRTL_BITMAP)(a1 + 208), v13);
      }
      if ( v24 == -1073741801 || v24 == 258 )
        v24 = -1073741670;
      else
        v24 = -1073741757;
    }
    else
    {
      *(_QWORD *)(v9 + 8) = v38;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v24;
}
