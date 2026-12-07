/*
 * XREFs of SelectPortFromRange
 * Callers:
 *     InetAcquirePortFromReservation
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

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        _KPROCESS *a3,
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
  __int64 v40; // r8
  char v42; // [rsp+50h] [rbp-79h]
  char v43; // [rsp+51h] [rbp-78h]
  unsigned __int16 v44; // [rsp+54h] [rbp-75h] BYREF
  int v45; // [rsp+58h] [rbp-71h]
  int v46; // [rsp+5Ch] [rbp-6Dh]
  unsigned __int16 v47; // [rsp+60h] [rbp-69h] BYREF
  int v48[2]; // [rsp+68h] [rbp-61h]
  unsigned int v49; // [rsp+70h] [rbp-59h]
  _WORD *v50; // [rsp+78h] [rbp-51h]
  __int64 v51; // [rsp+80h] [rbp-49h]
  volatile __int32 *v52; // [rsp+88h] [rbp-41h] BYREF
  PEPROCESS Process; // [rsp+90h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-31h] BYREF
  unsigned __int64 v55; // [rsp+B0h] [rbp-19h]
  __int64 v56; // [rsp+B8h] [rbp-11h] BYREF
  int v57; // [rsp+C0h] [rbp-9h]

  v12 = 0;
  Process = a3;
  v50 = a8;
  v13 = *a8;
  v51 = a11;
  v56 = a4;
  v46 = a2;
  *(_QWORD *)v48 = a1;
  v52 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 )
  {
    v18 = __ROR2__(v13, 8);
    if ( v18 < a5 || v18 > a6 )
    {
      return (unsigned int)-1073741811;
    }
    v45 = 0;
    v14 = 1;
    v42 = 1;
    v16 = 0;
    v17 = v18;
  }
  else
  {
    v45 = 0;
    v14 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v44 = 0;
      SystemPrng((__int64)&v44, 2LL);
      a1 = *(_QWORD *)v48;
      v15 = v44;
    }
    else
    {
      v15 = *a7;
    }
    v16 = v15 - a5;
    v42 = 0;
    v17 = a5 + v16 % v14;
  }
  v19 = (unsigned __int8)v17;
  v20 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v17 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
  while ( *(_DWORD *)(v20 + 8) )
  {
    ;
  }
  v21 = InitializeAssignmentArray(v20);
  LODWORD(v22) = 0;
  if ( !v21 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v24 = v42;
  v43 = 0;
  while ( 1 )
  {
    v25 = (int *)(*(_QWORD *)(v20 + 24) + 32 * v19);
    if ( !v24 && (unsigned int)*v25 >= 0x20 )
    {
      v26 = 1;
      v43 = 1;
      goto LABEL_32;
    }
    if ( IsEmptyAssignment((__int64)v25) )
    {
      v28 = v46;
      if ( (v46 & 8) != 0 )
      {
        *v25 = *v25 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v27);
      }
      InsertEndpointInAssignment(*(__int64 *)v48, (__int64)v25, v51, a12, a9, a10, v28);
      v29 = v50;
      LODWORD(v22) = 0;
      ++*(_WORD *)(v20 + 16);
      if ( !*v29 )
      {
        _InterlockedExchange(v52, v17);
      }
      *v29 = __ROR2__(v17, 8);
    }
    else
    {
      if ( *v50 == (_WORD)v22 )
      {
        goto LABEL_33;
      }
      if ( a10 )
      {
        v30 = *(_QWORD *)(a10 + 16);
      }
      else
      {
        v30 = v22;
      }
      v31 = IsReusableAssignment(
              *(__int64 *)v48,
              (KSPIN_LOCK *)v20,
              v25,
              v17,
              v46,
              Process,
              (_KTHREAD *)v56,
              a9,
              v30,
              &LockHandle);
      LODWORD(v22) = 0;
      v12 = v31;
      if ( v31 < 0 )
      {
        goto LABEL_31;
      }
      InsertEndpointInAssignment(*(__int64 *)v48, (__int64)v25, v51, a12, a9, a10, v46);
      LODWORD(v22) = 0;
      *v50 = __ROR2__(v17, 8);
    }
    v12 = 0;
LABEL_31:
    v24 = v42;
    v26 = v43;
LABEL_32:
    if ( *v50 != (_WORD)v22 )
    {
      goto LABEL_47;
    }
LABEL_33:
    v32 = v45 + 1;
    v45 = v32;
    if ( v32 < v14 )
    {
      goto LABEL_37;
    }
    if ( v24 || v26 != 1 )
    {
      break;
    }
    v32 = v22;
    v42 = 1;
    v45 = v22;
    v24 = 1;
LABEL_37:
    v17 = (v16 + v32) % v14 + a5;
    v49 = (unsigned __int8)((v16 + v32) % v14 + a5);
    v55 = (unsigned __int64)v17 >> 8;
    if ( v20 != *(_QWORD *)(*(_QWORD *)v48 + 8 * v55 + 224) )
    {
      if ( *(_WORD *)(v20 + 16) == (_WORD)v22 )
      {
        DereferenceAssignmentArray(v20);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v20 = *(_QWORD *)(*(_QWORD *)v48 + 8 * v55 + 224);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
      {
        ;
      }
      v33 = InitializeAssignmentArray(v20);
      LODWORD(v22) = 0;
      if ( !v33 )
      {
        v12 = -1073741670;
        goto LABEL_47;
      }
      v24 = v42;
    }
    v19 = v49;
  }
  v12 = -1073741303;
  if ( *(_WORD *)(v20 + 16) == (_WORD)v22 )
  {
    DereferenceAssignmentArray(v20);
  }
LABEL_47:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 >= 0 && PortTrackerEnabled )
  {
    v34 = *(_QWORD *)v48;
    v47 = 0;
    v52 = 0LL;
    LOWORD(v56) = v17;
    HIDWORD(v56) = *(_DWORD *)(*(_QWORD *)v48 + 104LL);
    WORD1(v56) = v17;
    v57 = (v46 & 0x10) != 0 ? 8 : 4;
    v12 = PtClientReservePortRange((unsigned __int16 *)&v56, (__int64 *)&v52, &v47);
    if ( v12 )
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
          ProcessId = 0xFFFFFFFFLL;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          ProcessId,
          v35,
          v36,
          ProcessId,
          v12,
          v57,
          *(_DWORD *)(v34 + 104),
          v17,
          1,
          ProcessSequenceNumber);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
      {
        ;
      }
      RemoveEndpointFromAssignment(v25, v51);
      if ( IsEmptyAssignment((__int64)v25) )
      {
        if ( (*v25 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v39);
        }
        *v25 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v20 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v20);
        }
        if ( !IsPortInExclusion(*(__int64 **)(v34 + 136), v17, v40) )
        {
          RtlClearBit((PRTL_BITMAP)(v34 + 208), v17);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = -1073741670;
      *v50 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
      {
        ;
      }
      *(_QWORD *)(v51 + 8) = v52;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v12;
}
