/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x1C00B7EE4
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C006A464 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0174234 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B7FD0 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B81E4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  bool v3; // zf
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 48) == 0LL;
  NewIrql = 0;
  if ( v3 || !*(_QWORD *)(a1 + 56) || *(_DWORD *)(a1 + 28) != 17 || (*(_BYTE *)a1 & 4) == 0 )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
    return;
  }
  if ( a2 )
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
  else
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  LOBYTE(v7) = 1;
  EQoSpPolicyUDPPartialMatchByType(a1, v7, a3);
  if ( (*(_DWORD *)a3 & 3) == 0 )
    EQoSpPolicyUDPPartialMatchByType(a1, 0LL, a3);
  *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_1C021EEE8);
  if ( (*(_DWORD *)a3 & 1) != 0 )
  {
    v9 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v8, 0LL);
    *(_QWORD *)(a3 + 16) = v9;
    if ( v9 )
    {
      if ( v9 != -1 )
        goto LABEL_12;
      --*(_DWORD *)(a3 + 24);
    }
    v11 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 16) = 0LL;
    EQoSDereferenceQoSProfile(v11, v10);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)a3 &= 0xFFFFFFFC;
  }
LABEL_12:
  if ( !a2 )
    KeLowerIrql(NewIrql);
}
