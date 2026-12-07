/*
 * XREFs of EQoSPolicyUDPPartialMatch
 * Callers:
 *     QimInspectBindEndpoint
 *     QimUpdateUDPEndpointOnPolicyChange
 * Callees:
 *     EQoSDereferenceQoSProfile
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpPolicyUDPPartialMatchByType
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  bool v3; // zf
  char v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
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
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  }
  EQoSpPolicyUDPPartialMatchByType(a1, 1, a3);
  if ( (*(_DWORD *)a3 & 3) == 0 )
  {
    EQoSpPolicyUDPPartialMatchByType(a1, 0, a3);
  }
  *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_1C021EEE8);
  if ( (*(_DWORD *)a3 & 1) != 0 )
  {
    v8 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v7, 0);
    *(_QWORD *)(a3 + 16) = v8;
    if ( v8 )
    {
      if ( v8 != -1 )
      {
        goto LABEL_12;
      }
      --*(_DWORD *)(a3 + 24);
    }
    v10 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 16) = 0LL;
    EQoSDereferenceQoSProfile(v10, v9);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)a3 &= 0xFFFFFFFC;
  }
LABEL_12:
  if ( !a2 )
  {
    KeLowerIrql(NewIrql);
  }
}
