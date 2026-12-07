/*
 * XREFs of RawNlClientReceiveDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     RawBeginDelivery
 *     RawCleanupEndpoint
 *     RawCountDiscardedDatagrams
 *     RawDeliverDatagrams
 */

void __fastcall RawNlClientReceiveDatagrams(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  __int64 v3; // rbx
  __int64 i; // rdi
  _QWORD *v5; // rbx
  _QWORD *j; // rdx
  __int64 v7; // rbx
  ULONG v8; // edx
  _NET_BUFFER *v9; // rcx
  ULONG v10; // r8d
  __int64 v11; // r14
  __int16 v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  _BYTE v17[20]; // [rsp+24h] [rbp-54h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[2];
  v2 = *a1;
  RawBeginDelivery(*a1, v1);
  do
  {
    v19 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = *(int *)(v1 + 44);
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C021FEC8 )
    {
      ;
    }
    for ( i = v3; ; i = 0LL )
    {
      v5 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      *(_OWORD *)v17 = 0LL;
      for ( j = (_QWORD *)*v5; j != v5; j = (_QWORD *)*j )
      {
        v11 = (__int64)(j - 4);
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v12 = *(_WORD *)(v11 + 104);
          if ( !v12 || v12 == *(_WORD *)(v2 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
            v13 = (_QWORD *)*j;
            if ( *(_QWORD **)(*j + 8LL) != j )
            {
              goto LABEL_31;
            }
            *(_QWORD *)&v17[4] = *j;
            *(_QWORD *)&v17[12] = j;
            v13[1] = &v17[4];
            *j = &v17[4];
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            RawDeliverDatagrams(v2, v11, v1, &v19);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 16), 0xFFFFFFFF) == 1 )
            {
              RawCleanupEndpoint((char *)v11, v14, v15);
            }
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C021FEC8 )
            {
              ;
            }
            v16 = *(_QWORD *)&v17[4];
            j = *(_QWORD **)&v17[12];
            if ( *(_BYTE **)(*(_QWORD *)&v17[4] + 8LL) != &v17[4] || **(_BYTE ***)&v17[12] != &v17[4] )
            {
LABEL_31:
              __fastfail(3u);
            }
            **(_QWORD **)&v17[12] = *(_QWORD *)&v17[4];
            *(_QWORD *)(v16 + 8) = j;
          }
        }
      }
      if ( !i )
      {
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RawCountDiscardedDatagrams(v2, v1, &v19);
    v7 = v1;
    v1 = v19;
    do
    {
      if ( *(_QWORD *)(v7 + 72) )
      {
        if ( *(_WORD *)(v2 + 24) == 2 )
        {
          v8 = *(_DWORD *)(v7 + 48);
          v9 = *(_NET_BUFFER **)(*(_QWORD *)(v7 + 8) + 8LL);
          if ( v8 )
          {
            v10 = v8 + v9->CurrentMdlOffset;
            if ( v10 >= *(_DWORD *)(v9->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v9, v8, 0, 0LL);
            }
            else
            {
              v9->DataOffset += v8;
              v9->DataLength -= v8;
              v9->CurrentMdlOffset = v10;
            }
          }
        }
      }
      v7 = *(_QWORD *)v7;
    }
    while ( v7 != v1 );
  }
  while ( v1 );
}
