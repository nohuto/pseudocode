/*
 * XREFs of SelectPortFromRange @ 0x1C0140420
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C013F05C (InetAcquirePortFromReservation.c)
 * Callees:
 *     IsPortInExclusion @ 0x1C0059024 (IsPortInExclusion.c)
 *     InsertEndpointInAssignment @ 0x1C0059050 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C0059180 (IsEmptyAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00591A4 (InitializeAssignmentArray.c)
 *     IsReusableAssignment @ 0x1C0059544 (IsReusableAssignment.c)
 *     DereferenceAssignmentArray @ 0x1C00ACE78 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     PtClientReservePortRange @ 0x1C00E1D7A (PtClientReservePortRange.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C013ECF0 (CleanupAssignmentPerProcEndpointTable.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C013FFA4 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C0140230 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     RemoveEndpointFromAssignment @ 0x1C01403C0 (RemoveEndpointFromAssignment.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int8 a12)
{
  int v12; // esi
  __int16 v13; // ax
  unsigned int v14; // r13d
  volatile __int32 v15; // r12d
  unsigned __int32 v16; // r12d
  unsigned int v17; // r14d
  unsigned __int16 v18; // ax
  __int64 v19; // rdi
  __int64 v20; // rbx
  char v21; // al
  __int64 v22; // r9
  char v24; // r8
  int *v25; // rdi
  char v26; // dl
  _DWORD *v27; // rcx
  char v28; // si
  _WORD *v29; // rsi
  __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // eax
  char v33; // al
  __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // r8
  char ProcessSequenceNumber; // r12
  __int64 ProcessId; // rcx
  __int64 v39; // rcx
  char v41; // [rsp+50h] [rbp-79h]
  char v42; // [rsp+51h] [rbp-78h]
  unsigned __int16 v43; // [rsp+54h] [rbp-75h] BYREF
  int v44; // [rsp+58h] [rbp-71h]
  int v45; // [rsp+5Ch] [rbp-6Dh]
  __int16 v46; // [rsp+60h] [rbp-69h] BYREF
  int v47[2]; // [rsp+68h] [rbp-61h]
  unsigned int v48; // [rsp+70h] [rbp-59h]
  _WORD *v49; // [rsp+78h] [rbp-51h]
  __int64 v50; // [rsp+80h] [rbp-49h]
  volatile __int32 *v51; // [rsp+88h] [rbp-41h] BYREF
  PEPROCESS Process; // [rsp+90h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-31h] BYREF
  unsigned __int64 v54; // [rsp+B0h] [rbp-19h]
  __int64 v55; // [rsp+B8h] [rbp-11h] BYREF
  int v56; // [rsp+C0h] [rbp-9h]

  v12 = 0;
  Process = a3;
  v49 = a8;
  v13 = *a8;
  v50 = a11;
  v55 = a4;
  v45 = a2;
  *(_QWORD *)v47 = a1;
  v51 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 )
  {
    v18 = __ROR2__(v13, 8);
    if ( v18 < a5 || v18 > a6 )
      return (unsigned int)-1073741811;
    v44 = 0;
    v14 = 1;
    v41 = 1;
    v16 = 0;
    v17 = v18;
  }
  else
  {
    v44 = 0;
    v14 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v43 = 0;
      SystemPrng(&v43, 2LL);
      a1 = *(_QWORD *)v47;
      v15 = v43;
    }
    else
    {
      v15 = *a7;
    }
    v16 = v15 - a5;
    v41 = 0;
    v17 = a5 + v16 % v14;
  }
  v19 = (unsigned __int8)v17;
  v20 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v17 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
  while ( *(_DWORD *)(v20 + 8) )
    ;
  v21 = InitializeAssignmentArray(v20);
  LODWORD(v22) = 0;
  if ( !v21 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v24 = v41;
  v42 = 0;
  while ( 1 )
  {
    v25 = (int *)(*(_QWORD *)(v20 + 24) + 32 * v19);
    if ( !v24 && (unsigned int)*v25 >= 0x20 )
    {
      v26 = 1;
      v42 = 1;
      goto LABEL_32;
    }
    if ( IsEmptyAssignment((__int64)v25) )
    {
      v28 = v45;
      if ( (v45 & 8) != 0 )
      {
        *v25 = *v25 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v27);
      }
      InsertEndpointInAssignment(*(__int64 *)v47, (__int64)v25, v50, a12, a9, a10, v28);
      v29 = v49;
      LODWORD(v22) = 0;
      ++*(_WORD *)(v20 + 16);
      if ( !*v29 )
        _InterlockedExchange(v51, v17);
      *v29 = __ROR2__(v17, 8);
    }
    else
    {
      if ( *v49 == (_WORD)v22 )
        goto LABEL_33;
      if ( a10 )
        v30 = *(_QWORD *)(a10 + 16);
      else
        v30 = v22;
      v31 = IsReusableAssignment(
              *(__int64 *)v47,
              (KSPIN_LOCK *)v20,
              v25,
              v17,
              v45,
              Process,
              (struct _KTHREAD *)v55,
              a9,
              v30,
              &LockHandle);
      LODWORD(v22) = 0;
      v12 = v31;
      if ( v31 < 0 )
        goto LABEL_31;
      InsertEndpointInAssignment(*(__int64 *)v47, (__int64)v25, v50, a12, a9, a10, v45);
      LODWORD(v22) = 0;
      *v49 = __ROR2__(v17, 8);
    }
    v12 = 0;
LABEL_31:
    v24 = v41;
    v26 = v42;
LABEL_32:
    if ( *v49 != (_WORD)v22 )
      goto LABEL_47;
LABEL_33:
    v32 = v44 + 1;
    v44 = v32;
    if ( v32 < v14 )
      goto LABEL_37;
    if ( v24 || v26 != 1 )
      break;
    v32 = v22;
    v41 = 1;
    v44 = v22;
    v24 = 1;
LABEL_37:
    v17 = (v16 + v32) % v14 + a5;
    v48 = (unsigned __int8)((v16 + v32) % v14 + a5);
    v54 = (unsigned __int64)v17 >> 8;
    if ( v20 != *(_QWORD *)(*(_QWORD *)v47 + 8 * v54 + 224) )
    {
      if ( *(_WORD *)(v20 + 16) == (_WORD)v22 )
        DereferenceAssignmentArray(v20);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v20 = *(_QWORD *)(*(_QWORD *)v47 + 8 * v54 + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      v33 = InitializeAssignmentArray(v20);
      LODWORD(v22) = 0;
      if ( !v33 )
      {
        v12 = -1073741670;
        goto LABEL_47;
      }
      v24 = v41;
    }
    v19 = v48;
  }
  v12 = -1073741303;
  if ( *(_WORD *)(v20 + 16) == (_WORD)v22 )
    DereferenceAssignmentArray(v20);
LABEL_47:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 >= 0 && PortTrackerEnabled )
  {
    v34 = *(_QWORD *)v47;
    v46 = 0;
    v51 = 0LL;
    LOWORD(v55) = v17;
    HIDWORD(v55) = *(_DWORD *)(*(_QWORD *)v47 + 104LL);
    WORD1(v55) = v17;
    v56 = (v45 & 0x10) != 0 ? 8 : 4;
    v12 = PtClientReservePortRange((unsigned __int16 *)&v55, &v51, &v46);
    if ( v12 )
    {
      if ( byte_1C0222701 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (__int64)PsGetProcessId(Process);
        }
        else
        {
          ProcessId = 0xFFFFFFFFLL;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          ProcessId,
          v35,
          v36,
          ProcessId,
          v12,
          v56,
          *(_DWORD *)(v34 + 104),
          v17,
          1,
          ProcessSequenceNumber);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      RemoveEndpointFromAssignment(v25, v50);
      if ( IsEmptyAssignment((__int64)v25) )
      {
        if ( (*v25 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v39);
        *v25 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v20 + 16))-- == 1 )
          DereferenceAssignmentArray(v20);
        if ( !IsPortInExclusion(*(__int64 **)(v34 + 136), v17) )
          RtlClearBit((PRTL_BITMAP)(v34 + 208), v17);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = -1073741670;
      *v49 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      *(_QWORD *)(v50 + 8) = v51;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v12;
}
