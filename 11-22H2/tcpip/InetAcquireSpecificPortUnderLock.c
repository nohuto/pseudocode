/*
 * XREFs of InetAcquireSpecificPortUnderLock @ 0x1C0058638
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C013E3B4 (InetAcquirePort.c)
 * Callees:
 *     IsPortInExclusion @ 0x1C00588A4 (IsPortInExclusion.c)
 *     InsertEndpointInAssignment @ 0x1C00588D0 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C0058A00 (IsEmptyAssignment.c)
 *     InitializeAssignmentArray @ 0x1C0058A24 (InitializeAssignmentArray.c)
 *     IsReusableAssignment @ 0x1C0058DC4 (IsReusableAssignment.c)
 *     DereferenceAssignmentArray @ 0x1C00AC5F8 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     PtClientReservePortRange @ 0x1C00E103A (PtClientReservePortRange.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C013E1D0 (CleanupAssignmentPerProcEndpointTable.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C013F484 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C013F710 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     RemoveEndpointFromAssignment @ 0x1C013F8A0 (RemoveEndpointFromAssignment.c)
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
  __int64 v9; // r12
  __int64 v11; // rcx
  char v12; // r14
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // r15
  unsigned int *v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rax
  char v18; // r8
  __int64 v19; // r9
  __int64 v20; // r14
  __int64 v21; // rdx
  _QWORD *v22; // r15
  __int64 v23; // r14
  unsigned int *v24; // rcx
  __int64 v25; // rax
  int v26; // ebx
  int v27; // r9d
  unsigned int v28; // eax
  ULONG v29; // edx
  int v31; // edx
  int v32; // r8d
  char ProcessSequenceNumber; // r14
  unsigned int ProcessId; // ecx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int16 v39[2]; // [rsp+50h] [rbp-59h] BYREF
  int v40; // [rsp+54h] [rbp-55h]
  ULONG BitNumber; // [rsp+58h] [rbp-51h]
  __int64 v42; // [rsp+60h] [rbp-49h] BYREF
  PEPROCESS Process; // [rsp+68h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-39h] BYREF
  __int64 v45; // [rsp+88h] [rbp-21h]
  _WORD *v46; // [rsp+90h] [rbp-19h] BYREF
  int v47; // [rsp+98h] [rbp-11h]

  v9 = a8;
  v11 = *(_QWORD *)(a1 + 136);
  v12 = a2;
  v13 = __ROR2__(*a5, 8);
  v14 = v13;
  v45 = a4;
  v40 = a2;
  v15 = 0LL;
  Process = a3;
  v46 = a5;
  v16 = 0LL;
  v42 = a8;
  LOBYTE(a3) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  BitNumber = v13;
  v17 = IsPortInExclusion(v11, v13, a3);
  if ( v17 && (*(_BYTE *)(v17 + 16) & 0x12) == 2 )
  {
    *a5 = v19;
    v26 = -1073741790;
    goto LABEL_14;
  }
  v20 = (unsigned __int8)v14;
  v16 = *(_QWORD *)(a1 + 8 * (v14 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
  v21 = 0LL;
  while ( *(_DWORD *)(v16 + 8) )
    ;
  v22 = (_QWORD *)(v16 + 24);
  v23 = 32 * v20;
  if ( !*(_WORD *)(v16 + 16) || (unsigned __int8)IsEmptyAssignment(v23 + *v22, 0LL) )
  {
    if ( !(unsigned __int8)InitializeAssignmentArray(v16, v21) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LODWORD(v14) = BitNumber;
      v19 = 0LL;
      v12 = v40;
      v18 = 0;
      v9 = v42;
      *a5 = 0;
      v26 = -1073741670;
      goto LABEL_14;
    }
    goto LABEL_10;
  }
  if ( a7 )
    v25 = *(_QWORD *)(a7 + 16);
  else
    v25 = v21;
  v15 = v24;
  v26 = IsReusableAssignment(a1, v16, (int)v24, BitNumber, v40, (__int64)Process, v45, a6, v25, &LockHandle);
  if ( v26 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v19 = 0LL;
    LODWORD(v14) = BitNumber;
    v18 = 0;
    v12 = v40;
    v9 = v42;
    *v46 = 0;
    goto LABEL_14;
  }
  if ( !v15 )
  {
LABEL_10:
    v15 = (unsigned int *)(v23 + *v22);
    v12 = v40;
    v28 = *v15;
    if ( (v40 & 8) != 0 )
    {
      *v15 = v28 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v15);
    }
    else
    {
      *v15 = v28 & 0xFFFFFFE0;
    }
    LOBYTE(v27) = a9;
    v9 = v42;
    InsertEndpointInAssignment(a1, (_DWORD)v15, v42, v27, a6, a7, v12);
    LODWORD(v14) = BitNumber;
    v29 = BitNumber;
    ++*(_WORD *)(v16 + 16);
    RtlSetBit((PRTL_BITMAP)(a1 + 208), v29);
    goto LABEL_13;
  }
  v12 = v40;
  LOBYTE(v27) = a9;
  v9 = v42;
  InsertEndpointInAssignment(a1, (_DWORD)v15, v42, v27, a6, a7, v40);
  LODWORD(v14) = BitNumber;
LABEL_13:
  LOBYTE(v39[0]) = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v18 = 1;
  v19 = 0LL;
  v26 = 0;
LABEL_14:
  if ( PortTrackerEnabled != (_BYTE)v19 && v18 )
  {
    HIDWORD(v46) = *(_DWORD *)(a1 + 104);
    v42 = v19;
    v39[0] = v19;
    LOWORD(v46) = v14;
    WORD1(v46) = v14;
    v47 = (v12 & 0x10) != 0 ? 8 : 4;
    v26 = PtClientReservePortRange(&v46, &v42, v39);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
    while ( *(_DWORD *)(v16 + 8) )
      ;
    if ( v26 )
    {
      if ( byte_1C0221741 < 0 )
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
          v31,
          v32,
          ProcessId,
          v26,
          v47,
          *(_DWORD *)(a1 + 104),
          v14,
          1,
          ProcessSequenceNumber);
      }
      RemoveEndpointFromAssignment(v15, v9);
      if ( (unsigned __int8)IsEmptyAssignment(v15, v35) )
      {
        if ( (*v15 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v37, v36);
        *v15 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v16 + 16))-- == 1 )
          DereferenceAssignmentArray(v16, v36);
        RtlClearBit((PRTL_BITMAP)(a1 + 208), v14);
      }
      if ( v26 == -1073741801 || v26 == 258 )
        v26 = -1073741670;
      else
        v26 = -1073741757;
    }
    else
    {
      *(_QWORD *)(v9 + 8) = v42;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v26;
}
