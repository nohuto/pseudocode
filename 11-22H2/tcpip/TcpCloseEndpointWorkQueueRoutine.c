/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x1C004E630
 * Callers:
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x1C004E520 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     TcpCloseEndpoint @ 0x1C00A30D4 (TcpCloseEndpoint.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     DereferenceAssignmentArray @ 0x1C00AC5F8 (DereferenceAssignmentArray.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CD408 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     PtClientReleasePortRange @ 0x1C00E0F5A (PtClientReleasePortRange.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C013E1D0 (CleanupAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  PVOID v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdi
  struct _ERESOURCE **v8; // rax
  _QWORD *v9; // rdi
  __int64 v10; // r15
  __int16 v11; // r14
  struct _ERESOURCE *v12; // r13
  unsigned __int16 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rbx
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rdi
  __int64 *v19; // rax
  __int64 v20; // rcx
  char v21; // r8
  struct _ERESOURCE *v22; // r15
  PULONG i; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 result; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  _RTL_BITMAP *v31; // rcx
  int v32; // edx
  int v33; // eax
  char v34; // [rsp+28h] [rbp-39h]
  char v35; // [rsp+48h] [rbp-19h]
  _RTL_BITMAP *Resource; // [rsp+50h] [rbp-11h]
  _QWORD *v37; // [rsp+58h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-1h] BYREF
  __int128 v39; // [rsp+78h] [rbp+17h] BYREF

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2 - 17;
    v37 = v3;
    if ( (*((_DWORD *)v4 + 3) & 3) != 1 )
      goto LABEL_32;
    v5 = TcpCompartmentSet;
    v6 = *(_DWORD *)v4[10];
    if ( v6 == 1 )
    {
      v7 = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v5, v6, 0LL);
      LOBYTE(v29) = 0;
      v7 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v5, 0LL, v29);
    }
    v8 = *(struct _ERESOURCE ***)(v7 + 32);
    v9 = v4 + 14;
    v10 = v4[11];
    v11 = *((_WORD *)v4 + 53);
    v35 = 0;
    v12 = *v8;
    Resource = (_RTL_BITMAP *)*v8;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v12, 1u);
    v13 = __ROR2__(v11, 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = *((_QWORD *)&v12[2].OwnerTable + ((unsigned __int64)v13 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    while ( *(_DWORD *)(v14 + 8) )
      ;
    v15 = *(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v13;
    v16 = (__int64 *)(v15 + 16);
    v17 = *(_QWORD *)(v15 + 16);
    if ( v17 )
    {
      while ( 1 )
      {
        v18 = v16;
        v16 = (__int64 *)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( (_QWORD *)(v17 & 0xFFFFFFFFFFFFFFFCuLL) == v4 + 14 )
          break;
        v17 = *v16;
        if ( !*v16 )
        {
          v9 = v4 + 14;
          goto LABEL_45;
        }
      }
      if ( (*(_DWORD *)v15 & 2) != 0 )
      {
        v30 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( *(_BYTE *)(v30 + 52) )
        {
          *(_BYTE *)(v30 + 52) = 0;
          RtlRemoveEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v15 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v30 + 24),
            0LL);
        }
      }
      v19 = (__int64 *)(*v18 & 0xFFFFFFFFFFFFFFFCuLL);
      v20 = *v19;
      *v18 = *v19;
      if ( v20 && (v20 & 3) == 0 )
        *(_QWORD *)((v20 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v18;
      if ( v10 && (*(_DWORD *)v15 & 1) != 0 )
      {
        v31 = *(_RTL_BITMAP **)(v10 + 40);
        if ( v31 )
          RtlClearBit(v31, v13);
        v21 = 1;
      }
      else
      {
        v21 = 0;
      }
      v22 = (struct _ERESOURCE *)Resource;
      for ( i = Resource[8].Buffer; ; i = *(PULONG *)i )
      {
        if ( !i )
          goto LABEL_17;
        if ( v13 <= *((_WORD *)i + 4) )
          break;
        if ( v13 <= *((_WORD *)i + 5) )
          goto LABEL_18;
      }
      if ( v13 < *((_WORD *)i + 4) )
LABEL_17:
        i = 0LL;
LABEL_18:
      v24 = *(_QWORD *)(v15 + 16);
      v25 = v24;
      if ( !v24 )
      {
LABEL_19:
        if ( v21 )
        {
          *(_DWORD *)v15 &= ~1u;
        }
        else if ( !i )
        {
          RtlClearBit(Resource + 13, v13);
        }
        if ( (*(_DWORD *)v15 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v15, v25);
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v15 >= 0x20u )
          {
            v9 = v4 + 14;
            if ( *(_QWORD *)(v15 + 8) )
              v35 = 1;
            else
              *(_QWORD *)(v15 + 8) = v4[15];
LABEL_26:
            if ( (*(_WORD *)(v14 + 16))-- == 1 )
              DereferenceAssignmentArray(v14, v25);
            goto LABEL_28;
          }
          v35 = 1;
        }
        v9 = v4 + 14;
        goto LABEL_26;
      }
      while ( (v25 & 3) == 0 )
      {
        v25 = *(_QWORD *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v25 )
          goto LABEL_19;
      }
      if ( PortTrackerEnabled )
      {
        if ( *(_DWORD *)v15 >= 0x20u )
        {
          v32 = 0;
          do
          {
            v33 = v32 + 1;
            if ( (v24 & 3) == 0 )
              v33 = v32;
            v32 = v33;
            v24 = *(_QWORD *)(v24 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v24 );
          v9 = v4 + 14;
          if ( v33 )
            v35 = 1;
          else
            *(_QWORD *)(v15 + 8) = v4[15];
          goto LABEL_28;
        }
        v35 = 1;
      }
      v9 = v4 + 14;
    }
    else
    {
LABEL_45:
      v22 = (struct _ERESOURCE *)Resource;
    }
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseResourceLite(v22);
    KeLeaveCriticalRegion();
    if ( v35 )
      PtClientReleasePortRange(v9[1]);
    v9[1] = 0LL;
    if ( dword_1C021A774 )
    {
      v39 = 0LL;
      if ( (byte_1C0221746 & 8) != 0 )
      {
        v34 = __ROR2__(*((_WORD *)v4 + 53), 8);
        v39 = (unsigned __int64)v4;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)&v39,
          (_DWORD)v4,
          v34,
          0,
          0);
      }
    }
    v3 = v37;
LABEL_32:
    if ( !*((_DWORD *)v4 + 2) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        result = TcpCleanupEndpointWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
  return result;
}
