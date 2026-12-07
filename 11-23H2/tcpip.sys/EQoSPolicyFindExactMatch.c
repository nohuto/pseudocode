/*
 * XREFs of EQoSPolicyFindExactMatch
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     QimUDPFindExactMatch
 *     TcpContinueCreateAndConnect
 *     TcpInspectListenerReceive
 * Callees:
 *     EQoSDereferenceQoSProfile
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpPolicyFindExactMatchByType
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall EQoSPolicyFindExactMatch(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int v5; // eax
  __int64 ExactMatchByType; // rax
  char v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  *(_DWORD *)a2 |= 1u;
  if ( (*(_BYTE *)a1 & 0x7F) != 0x7F
    || (v4 = *(_WORD *)(a1 + 20), v4 != 23) && v4 != 2
    || !*(_QWORD *)(a1 + 48)
    || !*(_QWORD *)(a1 + 56)
    || (v5 = *(_DWORD *)(a1 + 28), v5 != 6) && v5 != 17
    || !*(_QWORD *)(a1 + 32)
    || !*(_QWORD *)(a1 + 40) )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
    return;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
  ExactMatchByType = EQoSpPolicyFindExactMatchByType(a1, 1);
  *(_QWORD *)(a2 + 8) = ExactMatchByType;
  if ( !ExactMatchByType )
  {
    *(_QWORD *)(a2 + 8) = EQoSpPolicyFindExactMatchByType(a1, 0);
  }
  *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_1C021EEE8);
  v8 = *(_QWORD *)(a2 + 8);
  if ( v8 )
  {
    v9 = EQoSGetQoSProfileFlowHandle(v8, *(_QWORD *)(a1 + 8), v7, 0);
    *(_QWORD *)(a2 + 16) = v9;
    if ( v9 )
    {
      if ( v9 != -1 )
      {
        return;
      }
      --*(_DWORD *)(a2 + 24);
    }
    v11 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 16) = 0LL;
    EQoSDereferenceQoSProfile(v11, v10);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
}
