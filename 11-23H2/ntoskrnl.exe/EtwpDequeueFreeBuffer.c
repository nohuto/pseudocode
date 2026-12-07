/*
 * XREFs of EtwpDequeueFreeBuffer
 * Callers:
 *     EtwpRotateCompressionTarget
 *     EtwpSwitchBuffer
 * Callees:
 *     EtwpDequeueBuffer
 *     EtwpDisableCompression
 *     EtwpEnqueueOverflowBuffer
 *     EtwpLockBufferList
 *     EtwpResetBufferHeader
 *     EtwpUnlockBufferList
 *     KeBugCheckEx
 */

_QWORD *__fastcall EtwpDequeueFreeBuffer(__int64 a1)
{
  char v1; // bp
  bool v3; // zf
  _QWORD *v4; // rdi
  volatile signed __int32 *v5; // rdx
  signed __int32 v6; // eax
  __int64 v7; // rax
  __int64 v8; // r8
  signed __int64 v9; // rax
  signed __int64 v10; // rdx
  signed __int64 v11; // rtt
  __int64 v13; // rax
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  signed __int64 v16; // rdx
  unsigned __int8 v17; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v3 = *(_QWORD *)(a1 + 56) == 0LL;
  v17 = 0;
  if ( v3 && !*(_QWORD *)(a1 + 72) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
  {
    EtwpLockBufferList(a1, &v17);
    v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 64));
    if ( !v4 )
    {
      v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 48));
    }
    if ( *(_DWORD *)(a1 + 1168) )
    {
      v13 = *(_QWORD *)(a1 + 56);
      if ( !v13 || ((*(_DWORD *)(v13 + 12) - 4) & 0xFFFFFFFD) == 0 )
      {
        v1 = 1;
      }
    }
    EtwpUnlockBufferList(a1, &v17);
    if ( v1 )
    {
      EtwpDisableCompression(a1);
    }
    if ( !v4 )
    {
      return 0LL;
    }
    do
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 228));
      v5 = (volatile signed __int32 *)v4 + 11;
      if ( (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
      {
        v6 = *v5;
        if ( *v5 == 4 || v6 == 5 )
        {
          goto LABEL_12;
        }
      }
      v6 = 0;
LABEL_12:
      if ( !*((_DWORD *)v4 + 3) && v6 == _InterlockedCompareExchange(v5, 1, v6) )
      {
        break;
      }
      EtwpEnqueueOverflowBuffer(a1, (__int64)v4);
      EtwpLockBufferList(a1, &v17);
      v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 48));
      EtwpUnlockBufferList(a1, &v17);
    }
    while ( v4 );
    if ( !v4 )
    {
      return 0LL;
    }
    v7 = *(_QWORD *)(a1 + 1320);
    if ( v7 )
    {
      v8 = *((unsigned __int16 *)v4 + 20);
      v9 = *(_QWORD *)(v7 + 8 * v8);
      do
      {
        v10 = v4[2];
        if ( v10 <= v9 )
        {
          break;
        }
        v11 = v9;
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1320) + 8 * v8), v10, v9);
      }
      while ( v11 != v9 );
      if ( v4[3] <= *(_QWORD *)(a1 + 1336) )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(a1 + 1328) + 8 * v8);
        do
        {
          v16 = v4[2];
          if ( v16 <= v14 )
          {
            break;
          }
          v15 = v14;
          v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1328) + 8 * v8), v16, v14);
        }
        while ( v15 != v14 );
      }
    }
    EtwpResetBufferHeader((__int64)v4, 0);
  }
  else
  {
    EtwpLockBufferList(a1, &v17);
    v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 48));
    EtwpUnlockBufferList(a1, &v17);
    if ( !v4 )
    {
      return 0LL;
    }
    EtwpResetBufferHeader((__int64)v4, 0);
    *((_DWORD *)v4 + 11) = 1;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 228));
  }
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)v4 )
  {
    KeBugCheckEx(0x11Du, 7uLL, (ULONG_PTR)v4, *(unsigned int *)(a1 + 4), *(unsigned int *)v4);
  }
  return v4;
}
