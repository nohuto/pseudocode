/*
 * XREFs of TpReleasePool
 * Callers:
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpReferenceGlobalPool
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockExclusive
 *     TppETWPoolClose
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppQueueRemoveHead
 *     TppRaiseInvalidParameter
 *     ZwShutdownWorkerFactory
 */

void TpReleasePool(PTP_POOL Pool)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  _RTL_SRWLOCK *v4; // rcx
  int i; // edi
  __int64 j; // rsi
  _RTL_SRWLOCK *v7; // rax
  void (__fastcall *v8)(_RTL_SRWLOCK *, PTP_POOL); // rax
  _BYTE *v9; // rcx
  _RTL_SRWLOCK *v10; // rdx
  __int64 *v11; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  char v13; // [rsp+78h] [rbp+10h]
  signed __int64 v14; // [rsp+80h] [rbp+18h]

  v13 = 0;
  if ( !Pool
    || Pool == TppPoolpGlobalPool
    || Pool == (PTP_POOL)TppPoolpSerializedPool
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Pool + 46);
    if ( *((_BYTE *)Pool + 377) )
    {
      TppRaiseInvalidParameter();
    }
    else
    {
      if ( !*((_BYTE *)Pool + 376) )
      {
        *((_BYTE *)Pool + 376) = 1;
        ZwShutdownWorkerFactory(*((HANDLE *)Pool + 7), (volatile LONG *)Pool);
      }
      while ( 1 )
      {
        _m_prefetchw((char *)Pool + 8);
        v2 = *((_QWORD *)Pool + 1);
        LODWORD(v14) = v2;
        do
        {
          if ( !HIDWORD(v2) )
          {
            break;
          }
          HIDWORD(v14) = HIDWORD(v2) - 1;
          v3 = v2;
          v2 = _InterlockedCompareExchange64((volatile signed __int64 *)Pool + 1, v14, v2);
          LODWORD(v14) = v2;
        }
        while ( v3 != v2 );
        if ( !HIDWORD(v2) )
        {
          break;
        }
        v4 = 0LL;
        for ( i = 0; i < 3; ++i )
        {
          if ( v4 )
          {
            goto LABEL_27;
          }
          for ( j = 0LL; (unsigned int)j < TppNumberNodes && !v4; j = (unsigned int)(j + 1) )
          {
            v7 = TppQueueRemoveHead((_RTL_SRWLOCK *)(*((_QWORD *)Pool + i + 2) + 24 * j));
            if ( v7 )
            {
              v4 = v7 - 2;
            }
            else
            {
              v4 = 0LL;
            }
          }
        }
        if ( !v4 )
        {
          continue;
        }
LABEL_27:
        if ( v4->Value )
        {
          v8 = *(void (__fastcall **)(_RTL_SRWLOCK *, PTP_POOL))(v4->Value + 8);
          if ( v8 )
          {
            v8(v4, Pool);
          }
        }
      }
      *((_QWORD *)Pool + 51) = retaddr;
      *((_BYTE *)Pool + 377) = 1;
      v13 = 1;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Pool + 46);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v9 )
    {
      TppETWPoolClose((__int64)Pool);
    }
    if ( v13 )
    {
      if ( Pool == TppPoolpGlobalPool )
      {
        v10 = &TppPoolpGlobalPoolLock;
        v11 = (__int64 *)&TppPoolpGlobalPool;
      }
      else
      {
        if ( Pool != (PTP_POOL)TppPoolpSerializedPool )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)Pool, 0xFFFFFFFF) == 1 )
          {
            TppPoolpFree((char *)Pool);
          }
          return;
        }
        v10 = (_RTL_SRWLOCK *)&TppPoolpSerializedPoolLock;
        v11 = &TppPoolpSerializedPool;
      }
      TppPoolpDereferenceGlobalPool(v11, v10);
    }
  }
}
