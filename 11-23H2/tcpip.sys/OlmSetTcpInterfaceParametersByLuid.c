/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid
 * Callers:
 *     TcpSetAllInterfaceParameters
 * Callees:
 *     OlmDereferenceInterface
 *     OlmSearchInterfaceFromLuid
 *     OlmUpdateTcpInterfaceParameters
 *     OlmValidateTcpInterfaceParameters
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(__int64 a1, _WORD *a2)
{
  KIRQL v4; // bp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int16 v10; // ax
  KSPIN_LOCK *v11; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v7 = OlmSearchInterfaceFromLuid(a1, v5, v6);
  v8 = (__int64)v7;
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v7 + 56);
    v10 = a2[1];
    if ( v10 != -1 )
    {
      a2[1] = 100 * v10;
    }
    if ( OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 24));
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters(v8, a2);
      v11 = (KSPIN_LOCK *)(v8 + 24);
    }
    else
    {
      v11 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v11, v4);
    OlmDereferenceInterface((volatile signed __int32 *)v8);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
    return 3221226021LL;
  }
}
