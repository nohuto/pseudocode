/*
 * XREFs of SelectPortFromRange @ 0x1C012BFB4
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C012AAE8 (InetAcquirePortFromReservation.c)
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

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        struct _KTHREAD *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int8 a12)
{
  int v12; // edi
  __int16 v13; // ax
  unsigned int v14; // r13d
  volatile __int32 v15; // r12d
  unsigned __int32 v16; // r12d
  unsigned int v17; // r14d
  unsigned __int16 v18; // ax
  __int64 v19; // rsi
  __int64 v20; // rbx
  char v21; // al
  __int64 v22; // r10
  char v24; // r8
  int v25; // edx
  int *v26; // rsi
  char v27; // r9
  _DWORD *v28; // rcx
  char v29; // di
  _WORD *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // edx
  char v34; // al
  __int64 v35; // r13
  __int64 v36; // rdx
  __int64 v37; // r8
  char ProcessSequenceNumber; // r12
  __int64 ProcessId; // rcx
  __int64 v40; // rcx
  int v41; // eax
  char v43; // [rsp+50h] [rbp-79h]
  char v44; // [rsp+51h] [rbp-78h]
  int v45; // [rsp+54h] [rbp-75h]
  _WORD v46[2]; // [rsp+58h] [rbp-71h] BYREF
  int v47; // [rsp+5Ch] [rbp-6Dh]
  __int16 v48; // [rsp+60h] [rbp-69h] BYREF
  __int64 v49; // [rsp+68h] [rbp-61h]
  unsigned int v50; // [rsp+70h] [rbp-59h]
  _WORD *v51; // [rsp+78h] [rbp-51h]
  __int64 v52; // [rsp+80h] [rbp-49h]
  volatile __int32 *v53; // [rsp+88h] [rbp-41h] BYREF
  PEPROCESS Process; // [rsp+90h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-31h] BYREF
  unsigned __int64 v56; // [rsp+B0h] [rbp-19h]
  struct _KTHREAD *v57; // [rsp+B8h] [rbp-11h] BYREF
  int v58; // [rsp+C0h] [rbp-9h]

  v12 = 0;
  v57 = a4;
  v51 = a8;
  v13 = *a8;
  v52 = a11;
  Process = a3;
  v47 = a2;
  v49 = a1;
  v53 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 )
  {
    v18 = __ROR2__(v13, 8);
    if ( v18 < a5 || v18 > a6 )
      return (unsigned int)-1073741811;
    v17 = v18;
    v14 = 1;
    v43 = 1;
    v16 = 0;
  }
  else
  {
    v14 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v46[0] = 0;
      SystemPrng(v46, 2LL);
      a1 = v49;
      v15 = v46[0];
    }
    else
    {
      v15 = *a7;
    }
    v16 = v15 - a5;
    v43 = 0;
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
  v24 = v43;
  v25 = 0;
  v45 = 0;
  v44 = 0;
  while ( 1 )
  {
    v26 = (int *)(*(_QWORD *)(v20 + 24) + 32 * v19);
    if ( !v24 && (unsigned int)*v26 >= 0x20 )
    {
      v27 = 1;
      v44 = 1;
      goto LABEL_32;
    }
    if ( IsEmptyAssignment((__int64)v26) )
    {
      v29 = v47;
      if ( (v47 & 8) != 0 )
      {
        *v26 = *v26 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v28);
      }
      InsertEndpointInAssignment(v49, (__int64)v26, v52, a12, a9, a10, v29);
      v30 = v51;
      LODWORD(v22) = 0;
      ++*(_WORD *)(v20 + 16);
      if ( !*v30 )
        _InterlockedExchange(v53, v17);
      *v30 = __ROR2__(v17, 8);
    }
    else
    {
      if ( *v51 == (_WORD)v22 )
        goto LABEL_33;
      if ( a10 )
        v31 = *(_QWORD *)(a10 + 16);
      else
        v31 = v22;
      v32 = IsReusableAssignment(v49, (KSPIN_LOCK *)v20, v26, v17, v47, Process, v57, a9, v31, &LockHandle);
      LODWORD(v22) = 0;
      v12 = v32;
      if ( v32 < 0 )
        goto LABEL_31;
      InsertEndpointInAssignment(v49, (__int64)v26, v52, a12, a9, a10, v47);
      LODWORD(v22) = 0;
      *v51 = __ROR2__(v17, 8);
    }
    v12 = 0;
LABEL_31:
    v25 = v45;
    v24 = v43;
    v27 = v44;
LABEL_32:
    if ( *v51 != (_WORD)v22 )
      goto LABEL_47;
LABEL_33:
    v33 = v25 + 1;
    v45 = v33;
    if ( v33 < v14 )
      goto LABEL_37;
    if ( v24 || v27 != 1 )
      break;
    v33 = v22;
    v43 = 1;
    v45 = v22;
    v24 = 1;
LABEL_37:
    v17 = (v33 + v16) % v14 + a5;
    v25 = v45;
    v50 = (unsigned __int8)v17;
    v56 = (unsigned __int64)v17 >> 8;
    if ( v20 != *(_QWORD *)(v49 + 8 * v56 + 224) )
    {
      if ( *(_WORD *)(v20 + 16) == (_WORD)v22 )
        DereferenceAssignmentArray(v20);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v20 = *(_QWORD *)(v49 + 8 * v56 + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      v34 = InitializeAssignmentArray(v20);
      LODWORD(v22) = 0;
      if ( !v34 )
      {
        v12 = -1073741670;
        goto LABEL_47;
      }
      v25 = v45;
      v24 = v43;
    }
    v19 = v50;
  }
  v12 = -1073741303;
  if ( *(_WORD *)(v20 + 16) == (_WORD)v22 )
    DereferenceAssignmentArray(v20);
LABEL_47:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 >= 0 && PortTrackerEnabled )
  {
    v35 = v49;
    v48 = 0;
    v53 = 0LL;
    LOWORD(v57) = v17;
    HIDWORD(v57) = *(_DWORD *)(v49 + 104);
    WORD1(v57) = v17;
    v58 = (v47 & 0x10) != 0 ? 8 : 4;
    v12 = PtClientReservePortRange(&v57, &v53, &v48);
    if ( v12 )
    {
      if ( byte_1C0219081 < 0 )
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
          v36,
          v37,
          ProcessId,
          v12,
          v58,
          *(_DWORD *)(v35 + 104),
          v17,
          1,
          ProcessSequenceNumber);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      RemoveEndpointFromAssignment(v26, v52);
      if ( IsEmptyAssignment((__int64)v26) )
      {
        v41 = *v26;
        if ( (*v26 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v40);
          v41 = *v26;
        }
        *v26 = v41 & 0xFFFFFFE0;
        if ( (*(_WORD *)(v20 + 16))-- == 1 )
          DereferenceAssignmentArray(v20);
        if ( !IsPortInExclusion(*(__int64 **)(v35 + 136), v17) )
          RtlClearBit((PRTL_BITMAP)(v35 + 208), v17);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = -1073741670;
      *v51 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      *(_QWORD *)(v52 + 8) = v53;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v12;
}
