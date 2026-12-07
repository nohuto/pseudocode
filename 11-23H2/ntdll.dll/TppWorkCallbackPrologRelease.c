/*
 * XREFs of TppWorkCallbackPrologRelease
 * Callers:
 *     TppExecuteWaitCallback
 *     TppSimplepExecuteCallback
 *     TppTimerpExecuteCallback
 *     TppWorkpExecuteCallback
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     LdrAddRefDll
 *     LdrLockLoaderLock
 *     LdrUnlockLoaderLock
 *     RtlActivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackEnqueue
 *     RtlSetThreadSubProcessTag
 *     RtlSetThreadWorkOnBehalfTicket
 *     TpCallbackMayRunLong
 *     TppBarrierAdjust
 *     TppCleanupGroupMemberRelease
 *     TpPostTask
 *     TppWorkCancelPendingCallbacks
 */

__int64 __fastcall TppWorkCallbackPrologRelease(_DWORD *Instance, __int64 a2, int a3)
{
  void *v3; // rsi
  int v4; // r12d
  unsigned __int32 v8; // ecx
  signed __int32 v9; // eax
  __int64 v10; // rdx
  int v11; // r14d
  int v12; // ebp
  signed __int32 v13; // ecx
  _BYTE *v14; // rcx
  int v15; // eax
  void *v17; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  PVOID Cookie; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(void **)(a2 + 136);
  v4 = 0;
  Cookie = 0LL;
  if ( v3 )
  {
    LdrLockLoaderLock(0, 0LL, &Cookie);
  }
  _m_prefetchw((const void *)(a2 + 232));
  v8 = *(_DWORD *)(a2 + 232);
  do
  {
    v9 = v8;
    v10 = v8 >> 1;
    if ( v8 >> 1 )
    {
      v11 = 1;
      v12 = 1;
      v10 = v8 & 1 | (2 * (_DWORD)v10 - 2);
      v13 = v10;
      if ( (unsigned int)v10 < 2 )
      {
        v12 = 0;
        v13 = v10 | 1;
      }
    }
    else
    {
      v11 = 0;
      v12 = 0;
      v13 = v8 | 1;
    }
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 232), v13, v9);
  }
  while ( v9 != v8 );
  if ( v3 )
  {
    if ( v11 )
    {
      if ( LdrAddRefDll(0, v3) >= 0 )
      {
        Instance[36] |= 0x100u;
        *((_QWORD *)Instance + 21) = v3;
      }
      else
      {
        v11 = 0;
        v12 = 0;
        v4 = 1;
      }
    }
    LdrUnlockLoaderLock(0, Cookie);
    if ( v4 )
    {
      TppBarrierAdjust((_RTL_SRWLOCK *)(a2 + 56), -1, 0);
      TppWorkCancelPendingCallbacks((_RTL_SRWLOCK *)a2);
    }
  }
  if ( v12 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)a2, 2u);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v14 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v14 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v14 )
    {
      RtlpTpETWCallbackEnqueue(
        *(_QWORD *)(a2 + 144),
        a2 + 200,
        *(_QWORD *)(a2 + 80),
        *(_QWORD *)(a2 + 88),
        *(_QWORD *)(a2 + 104));
    }
    TpPostTask(a2 + 200, *(char **)(a2 + 144), *(_DWORD *)(a2 + 192), 0LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64))(a2 + 8))(a2);
    }
  }
  if ( a3 )
  {
    LOBYTE(v15) = TppCleanupGroupMemberRelease(a2, 0);
    if ( v15 )
    {
      *(_QWORD *)(a2 + 184) = retaddr;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(__int64))(a2 + 8))(a2);
      }
    }
  }
  if ( v11 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 96) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      *(_QWORD *)Instance = 72LL;
      Instance[2] = 1;
      RtlActivateActivationContextUnsafeFast((__int64)Instance, *(_QWORD *)(a2 + 96));
      *((_BYTE *)Instance + 76) |= 1u;
    }
    Instance[36] |= 0x240u;
    *((_QWORD *)Instance + 23) = a2;
    if ( (*(_DWORD *)(a2 + 168) & 3) == 1 )
    {
      TpCallbackMayRunLong((PTP_CALLBACK_INSTANCE)Instance);
    }
    v17 = *(void **)(a2 + 104);
    if ( v17 )
    {
      *((_QWORD *)Instance + 10) = v17;
      RtlSetThreadSubProcessTag(v17);
    }
    NtCurrentTeb()->ActivityId = *(_GUID *)(a2 + 112);
    if ( RtlSetThreadWorkOnBehalfTicket((_QWORD *)(a2 + 128)) >= 0 )
    {
      *((_QWORD *)Instance + 31) = *(_QWORD *)(a2 + 128);
    }
    return 1LL;
  }
  else
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))(a2 + 8))(a2, v10);
    }
    return 0LL;
  }
}
