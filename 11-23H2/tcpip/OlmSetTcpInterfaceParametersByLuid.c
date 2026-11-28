/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x1C01452E4
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x1C0143C60 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C009C47C (OlmDereferenceInterface.c)
 *     OlmValidateTcpInterfaceParameters @ 0x1C009C5B4 (OlmValidateTcpInterfaceParameters.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009CC14 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmSearchInterfaceFromLuid @ 0x1C01452BC (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(__int64 a1, _WORD *a2)
{
  KIRQL v4; // bp
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int16 v8; // ax
  KSPIN_LOCK *v9; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v6 = (__int64)v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v5 + 56);
    v8 = a2[1];
    if ( v8 != -1 )
      a2[1] = 100 * v8;
    if ( OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 24));
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters(v6, a2);
      v9 = (KSPIN_LOCK *)(v6 + 24);
    }
    else
    {
      v9 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v9, v4);
    OlmDereferenceInterface((volatile signed __int32 *)v6);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
    return 3221226021LL;
  }
}
