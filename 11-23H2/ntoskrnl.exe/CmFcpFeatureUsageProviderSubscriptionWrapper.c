/*
 * XREFs of CmFcpFeatureUsageProviderSubscriptionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExfUnblockPushLock
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     ObfDereferenceObject
 */

__int64 __fastcall CmFcpFeatureUsageProviderSubscriptionWrapper(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _KPROCESS *v5; // rdi
  signed __int32 v6; // ett
  _KPROCESS *SessionById; // rax
  __int64 result; // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-78h] BYREF
  _OWORD v10[3]; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 72);
  memset(v10, 0, sizeof(v10));
  v5 = 0LL;
  _m_prefetchw((const void *)(a1 + 88));
  do
  {
    v6 = *(_DWORD *)(a1 + 88);
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), (v6 & 0xFFFFFFFC) + 4, v6) );
  if ( (*(_DWORD *)(a1 + 80) & 1) == 0 )
  {
    goto LABEL_6;
  }
  SessionById = (_KPROCESS *)MmGetSessionById(*(_DWORD *)(a1 + 84));
  v5 = SessionById;
  if ( !SessionById )
  {
    goto LABEL_9;
  }
  if ( (int)MmAttachSession(SessionById, (__int64)v10) >= 0 )
  {
LABEL_6:
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(a1 + 64))(1LL, 0LL, a2);
    if ( !v5 )
    {
      goto LABEL_9;
    }
    MmDetachSession((__int64)v5, (__int64 *)v10);
  }
  ObfDereferenceObject(v5);
LABEL_9:
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 88), 4u);
  _InterlockedOr(v9, 0);
  if ( *(_QWORD *)(a1 + 96) )
  {
    ExfUnblockPushLock(a1 + 96, 0LL);
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 1740), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    _InterlockedOr(v9, 0);
    if ( *(_QWORD *)(v2 + 1328) )
    {
      return ExfUnblockPushLock(v2 + 1328, 0LL);
    }
  }
  return result;
}
