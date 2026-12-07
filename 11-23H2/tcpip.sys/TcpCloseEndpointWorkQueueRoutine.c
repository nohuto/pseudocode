/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine
 * Callers:
 *     TcpCloseEndpoint
 *     TcpTlEndpointCloseEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 *     InetGetCompartmentUnderLock
 *     McTemplateK0phqp_EtwWriteTransfer
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCleanupEndpointWorkQueueRoutine
 */

void __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  int *v5; // rax
  PVOID v6; // rbx
  int v7; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  PERESOURCE *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // r15
  __int16 v12; // r14
  _ERESOURCE *v13; // r13
  unsigned __int16 v14; // r14
  __int64 v15; // r13
  __int64 v16; // rbx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rdi
  __int64 *v20; // rax
  __int64 v21; // rcx
  char v22; // r8
  _ERESOURCE *v23; // r15
  _WORD *i; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v28; // rdx
  volatile signed __int32 *v29; // r8
  unsigned __int64 v30; // rdx
  RTL_BITMAP *v31; // rcx
  int v32; // edx
  int v33; // eax
  __int64 v34; // [rsp+28h] [rbp-39h]
  __int64 v35; // [rsp+30h] [rbp-31h]
  char v36; // [rsp+48h] [rbp-19h]
  KIRQL v37; // [rsp+49h] [rbp-18h] BYREF
  char v38; // [rsp+4Ah] [rbp-17h]
  unsigned int v39; // [rsp+4Ch] [rbp-15h] BYREF
  PERESOURCE Resource; // [rsp+50h] [rbp-11h]
  _QWORD *v41; // [rsp+58h] [rbp-9h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-1h] BYREF
  unsigned __int128 v43; // [rsp+78h] [rbp+17h] BYREF

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2 - 17;
    v41 = v3;
    if ( (*((_DWORD *)v4 + 3) & 3) != 1 )
    {
      goto LABEL_32;
    }
    v5 = (int *)v4[10];
    v6 = TcpCompartmentSet;
    v37 = 0;
    v39 = 0;
    v7 = *v5;
    if ( *v5 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v39, &v37);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v6, v7, 0);
      RtlReleaseScalableReadLock((__int64)v6, v39, v37);
    }
    v9 = (PERESOURCE *)*((_QWORD *)CompartmentUnderLock + 4);
    v10 = v4 + 14;
    v11 = v4[11];
    v12 = *((_WORD *)v4 + 53);
    v36 = 0;
    Resource = *v9;
    v13 = Resource;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v13, 1u);
    v14 = __ROR2__(v12, 8);
    v38 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v15 = *((_QWORD *)&v13[2].OwnerTable + ((unsigned __int64)v14 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
    while ( *(_DWORD *)(v15 + 8) )
    {
      ;
    }
    v16 = *(_QWORD *)(v15 + 24) + 32LL * (unsigned __int8)v14;
    v17 = (__int64 *)(v16 + 16);
    v18 = *(_QWORD *)(v16 + 16);
    if ( v18 )
    {
      while ( 1 )
      {
        v19 = v17;
        v17 = (__int64 *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( (_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFCuLL) == v4 + 14 )
        {
          break;
        }
        v18 = *v17;
        if ( !*v17 )
        {
          v10 = v4 + 14;
          goto LABEL_45;
        }
      }
      if ( (*(_DWORD *)v16 & 2) != 0 )
      {
        v30 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( *(_BYTE *)(v30 + 52) )
        {
          *(_BYTE *)(v30 + 52) = 0;
          RtlRemoveEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v16 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v30 + 24),
            0LL);
        }
      }
      v20 = (__int64 *)(*v19 & 0xFFFFFFFFFFFFFFFCuLL);
      v21 = *v20;
      *v19 = *v20;
      if ( v21 && (v21 & 3) == 0 )
      {
        *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v19;
      }
      if ( v11 && (*(_DWORD *)v16 & 1) != 0 )
      {
        v31 = *(RTL_BITMAP **)(v11 + 40);
        if ( v31 )
        {
          RtlClearBit(v31, v14);
        }
        v22 = 1;
      }
      else
      {
        v22 = v38;
      }
      v23 = Resource;
      for ( i = Resource[1].SharedWaiters; ; i = *(_WORD **)i )
      {
        if ( !i )
        {
          goto LABEL_17;
        }
        if ( v14 <= i[4] )
        {
          break;
        }
        if ( v14 <= i[5] )
        {
          goto LABEL_18;
        }
      }
      if ( v14 < i[4] )
      {
LABEL_17:
        i = 0LL;
      }
LABEL_18:
      v25 = *(_QWORD *)(v16 + 16);
      v26 = v25;
      if ( !v25 )
      {
LABEL_19:
        if ( v22 )
        {
          *(_DWORD *)v16 &= ~1u;
        }
        else if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2], v14);
        }
        if ( (*(_DWORD *)v16 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v16);
        }
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v16 >= 0x20u )
          {
            v10 = v4 + 14;
            if ( *(_QWORD *)(v16 + 8) )
            {
              v36 = 1;
            }
            else
            {
              *(_QWORD *)(v16 + 8) = v4[15];
            }
LABEL_26:
            if ( (*(_WORD *)(v15 + 16))-- == 1 )
            {
              DereferenceAssignmentArray(v15);
            }
            goto LABEL_28;
          }
          v36 = 1;
        }
        v10 = v4 + 14;
        goto LABEL_26;
      }
      while ( (v26 & 3) == 0 )
      {
        v26 = *(_QWORD *)(v26 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v26 )
        {
          goto LABEL_19;
        }
      }
      if ( PortTrackerEnabled )
      {
        if ( *(_DWORD *)v16 >= 0x20u )
        {
          v32 = 0;
          do
          {
            v33 = v32 + 1;
            if ( (v25 & 3) == 0 )
            {
              v33 = v32;
            }
            v32 = v33;
            v25 = *(_QWORD *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v25 );
          v10 = v4 + 14;
          if ( v33 )
          {
            v36 = 1;
          }
          else
          {
            *(_QWORD *)(v16 + 8) = v4[15];
          }
          goto LABEL_28;
        }
        v36 = 1;
      }
      v10 = v4 + 14;
    }
    else
    {
LABEL_45:
      v23 = Resource;
    }
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseResourceLite(v23);
    KeLeaveCriticalRegion();
    if ( v36 )
    {
      PtClientReleasePortRange(v10[1]);
    }
    v10[1] = 0LL;
    if ( dword_1C021B774 )
    {
      v43 = 0LL;
      if ( (unk_1C0222706 & 8) != 0 )
      {
        LODWORD(v35) = 0;
        LOWORD(v34) = __ROR2__(*((_WORD *)v4 + 53), 8);
        v43 = (unsigned __int64)v4;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RELEASE_PORT,
          (const GUID *)&v43,
          v4,
          v34,
          v35,
          0LL);
      }
    }
    v3 = v41;
LABEL_32:
    if ( !*((_DWORD *)v4 + 2) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v3);
      }
      else
      {
        *v3 = 0LL;
        TcpCleanupEndpointWorkQueueRoutine(v3, v28, v29);
      }
    }
  }
  while ( a1 );
}
