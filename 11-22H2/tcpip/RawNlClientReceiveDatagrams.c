/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1C001FD10
 * Callers:
 *     <none>
 * Callees:
 *     RawBeginDelivery @ 0x1C001DB10 (RawBeginDelivery.c)
 *     RawCountDiscardedDatagrams @ 0x1C00239D0 (RawCountDiscardedDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C009D2BC (RawDeliverDatagrams.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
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
  struct _NET_BUFFER *v9; // rcx
  ULONG v10; // r8d
  _QWORD *v11; // r14
  __int16 v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rax
  _BYTE v15[24]; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[2];
  v2 = *a1;
  RawBeginDelivery(*a1, v1);
  do
  {
    v17 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = *(int *)(v1 + 44);
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C021EF08 )
      ;
    for ( i = v3; ; i = 0LL )
    {
      v5 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      memset(v15, 0, 20);
      for ( j = (_QWORD *)*v5; j != v5; j = (_QWORD *)*j )
      {
        v11 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v12 = *((_WORD *)v11 + 52);
          if ( !v12 || v12 == *(_WORD *)(v2 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
            v13 = (_QWORD *)*j;
            if ( *(_QWORD **)(*j + 8LL) != j )
              goto LABEL_31;
            *(_QWORD *)&v15[8] = *j;
            *(_QWORD *)&v15[16] = j;
            v13[1] = &v15[8];
            *j = &v15[8];
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            RawDeliverDatagrams(v2, v11, v1, &v17, *(_QWORD *)v15);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v11);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C021EF08 )
              ;
            v14 = *(_QWORD *)&v15[8];
            j = *(_QWORD **)&v15[16];
            if ( *(_BYTE **)(*(_QWORD *)&v15[8] + 8LL) != &v15[8] || **(_BYTE ***)&v15[16] != &v15[8] )
LABEL_31:
              __fastfail(3u);
            **(_QWORD **)&v15[16] = *(_QWORD *)&v15[8];
            *(_QWORD *)(v14 + 8) = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RawCountDiscardedDatagrams(v2, v1, &v17);
    v7 = v1;
    v1 = v17;
    do
    {
      if ( *(_QWORD *)(v7 + 72) )
      {
        if ( *(_WORD *)(v2 + 24) == 2 )
        {
          v8 = *(_DWORD *)(v7 + 48);
          v9 = *(struct _NET_BUFFER **)(*(_QWORD *)(v7 + 8) + 8LL);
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
