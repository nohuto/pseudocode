/*
 * XREFs of PtiFromThreadId
 * Callers:
 *     GetKeyboardDelegationTargetQ
 *     NtMITPostThreadEventMessage
 *     NtMITSetLastInputRecipient
 * Callees:
 *     <none>
 */

__int64 __fastcall PtiFromThreadId(int a1)
{
  HANDLE v1; // rsi
  __int64 v2; // rcx
  NTSTATUS v3; // edi
  int v4; // ebx
  __int64 v5; // rbx
  __int64 *ThreadWin32Thread; // rax
  int v7; // eax
  PETHREAD Thread; // [rsp+48h] [rbp+10h] BYREF

  Thread = 0LL;
  v1 = (HANDLE)a1;
  v3 = PsLookupThreadByThreadId((HANDLE)a1, &Thread);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)SGDGetUserSessionState(v2);
    if ( (unsigned int)PsGetThreadSessionId((__int64)Thread) != v4 )
    {
      ObfDereferenceObject(Thread);
      return 0LL;
    }
  }
  if ( v3 < 0 )
  {
    return 0LL;
  }
  v5 = 0LL;
  if ( !PsIsThreadTerminating(Thread) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
    if ( v5 )
    {
      if ( PsGetThreadId(*(PETHREAD *)v5) == v1 && (v7 = *(_DWORD *)(v5 + 496), (v7 & 0x1000000) != 0) )
      {
        if ( (v7 & 1) != 0 )
        {
          v5 = 0LL;
        }
      }
      else
      {
        v5 = 0LL;
      }
    }
  }
  ObfDereferenceObject(Thread);
  return v5;
}
