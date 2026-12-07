/*
 * XREFs of InetReleasePortUnderLock
 * Callers:
 *     InetReleasePort
 *     UdpCloseEndpoint
 * Callees:
 *     CleanupAssignmentPerProcEndpointTable
 */

void __fastcall InetReleasePortUnderLock(RTL_BITMAP *a1, __int16 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  unsigned __int16 v5; // bp
  char v6; // r12
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 *v11; // r15
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // rsi
  __int64 *v15; // rax
  __int64 v16; // rcx
  PULONG i; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v20; // zf
  unsigned __int64 v21; // rdx
  RTL_BITMAP *v22; // rcx
  int v23; // ecx
  int v24; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v5 = __ROR2__(a2, 8);
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *((_QWORD *)&a1[14].SizeOfBitMap + ((unsigned __int64)v5 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
  {
    ;
  }
  v10 = *(_QWORD *)(v9 + 24) + 32LL * (unsigned __int8)v5;
  v11 = (__int64 *)(v10 + 16);
  v12 = *(_QWORD *)(v10 + 16);
  v13 = (__int64 *)(v10 + 16);
  while ( v12 )
  {
    v14 = v13;
    v13 = (__int64 *)(v12 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v12 & 0xFFFFFFFFFFFFFFFCuLL) == a3 )
    {
      if ( (*(_DWORD *)v10 & 2) != 0 )
      {
        v21 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( *(_BYTE *)(v21 + 52) )
        {
          *(_BYTE *)(v21 + 52) = 0;
          RtlRemoveEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v21 + 24),
            0LL);
        }
      }
      v15 = (__int64 *)(*v14 & 0xFFFFFFFFFFFFFFFCuLL);
      v16 = *v15;
      *v14 = *v15;
      if ( v16 && (v16 & 3) == 0 )
      {
        *(_QWORD *)((v16 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v14;
      }
      if ( a4 && (*(_DWORD *)v10 & 1) != 0 )
      {
        v22 = *(RTL_BITMAP **)(a4 + 40);
        if ( v22 )
        {
          RtlClearBit(v22, v5);
        }
        v6 = 1;
      }
      for ( i = a1[8].Buffer; ; i = *(PULONG *)i )
      {
        if ( !i )
        {
          goto LABEL_11;
        }
        if ( v5 <= *((_WORD *)i + 4) )
        {
          break;
        }
        if ( v5 <= *((_WORD *)i + 5) )
        {
          goto LABEL_12;
        }
      }
      if ( v5 < *((_WORD *)i + 4) )
      {
LABEL_11:
        i = 0LL;
      }
LABEL_12:
      v18 = *v11;
      v19 = *v11;
      if ( *v11 )
      {
        while ( (v19 & 3) == 0 )
        {
          v19 = *(_QWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v19 )
          {
            goto LABEL_13;
          }
        }
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v10 < 0x20u )
          {
            goto LABEL_50;
          }
          v23 = 0;
          do
          {
            v24 = v23 + 1;
            if ( (v18 & 3) == 0 )
            {
              v24 = v23;
            }
            v23 = v24;
            v18 = *(_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v18 );
          if ( v24 )
          {
LABEL_50:
            *a5 = 1;
          }
          else
          {
            *(_QWORD *)(v10 + 8) = *(_QWORD *)(a3 + 8);
          }
        }
      }
      else
      {
LABEL_13:
        if ( v6 )
        {
          *(_DWORD *)v10 &= ~1u;
        }
        else if ( !i )
        {
          RtlClearBit(a1 + 13, v5);
        }
        if ( (*(_DWORD *)v10 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v10);
        }
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v10 < 0x20u || *(_QWORD *)(v10 + 8) )
          {
            *a5 = 1;
          }
          else
          {
            *(_QWORD *)(v10 + 8) = *(_QWORD *)(a3 + 8);
          }
        }
        v20 = (*(_WORD *)(v9 + 16))-- == 1;
        if ( v20 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 20), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(*(PVOID *)(v9 + 24), 0);
          *(_QWORD *)(v9 + 24) = 0LL;
        }
      }
      break;
    }
    v12 = *v13;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
