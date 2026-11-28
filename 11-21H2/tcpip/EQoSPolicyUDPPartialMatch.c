/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x1C016DAA8
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C005A0AC (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0165208 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C016CF48 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C016DC1C (EQoSpPolicyUDPPartialMatchByType.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  bool v3; // zf
  __int64 v7; // rdx
  char v8; // r8
  __int64 v9; // rax
  volatile signed __int32 *v10; // rcx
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
  _InterlockedDecrement(&dword_1C02158A8);
  if ( (*(_DWORD *)a3 & 1) != 0 )
  {
    v9 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v8, 0);
    *(_QWORD *)(a3 + 16) = v9;
    if ( v9 )
    {
      if ( v9 != -1 )
        goto LABEL_15;
      --*(_DWORD *)(a3 + 24);
    }
    v10 = *(volatile signed __int32 **)(a3 + 8);
    *(_QWORD *)(a3 + 16) = 0LL;
    EQoSDereferenceQoSProfile(v10);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)a3 &= 0xFFFFFFFC;
  }
LABEL_15:
  if ( !a2 )
    KeLowerIrql(NewIrql);
}
