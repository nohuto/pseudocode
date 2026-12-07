/*
 * XREFs of IPSecDestroyOutboundSessionContextEx
 * Callers:
 *     IPSecCleanupOutboundPacketState
 *     IPSecDestroyOutboundSessionContext
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneOutbound
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPsecCleanupAuthContext
 *     IPSecDeRefSa
 *     IPsecDestroyFwdStateTokenInfo
 *     PplpRetrieveListIndex
 *     WfpAleDereferenceEndpoint
 *     WfpFreeToNPagedLookAsideList
 */

void __fastcall IPSecDestroyOutboundSessionContextEx(_QWORD *Entry, int a2)
{
  volatile signed __int32 *v2; // rax
  __int64 v4; // rsi
  char *v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // edx
  int LockArray_high; // edx
  PVOID v11; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  volatile signed __int32 *v13; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v2 = (volatile signed __int32 *)Entry[11];
  v4 = Entry[12];
  v5 = (char *)(Entry + 41);
  v13 = 0LL;
  v7 = Entry[44];
  v14 = v2;
  IPsecCleanupAuthContext(v7, (__int64)v5);
  if ( (*(_DWORD *)Entry & 8) == 0 )
  {
    if ( !a2 )
    {
      goto LABEL_10;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = qword_1C0223190;
    goto LABEL_9;
  }
  v8 = Entry[75];
  if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 212), 0xFFFFFFFF) == 1 )
  {
    v9 = *(_DWORD *)(v8 + 292);
    v15 = v8;
    IPsecDestroyFwdStateTokenInfo(v8, v9);
    WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v15);
  }
  v13 = (volatile signed __int32 *)Entry[77];
  if ( a2 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = qword_1C02231A0;
LABEL_9:
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v11, LockArray_high);
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
LABEL_10:
  if ( v14 )
  {
    IPSecDeRefSa(3LL, &v14);
  }
  if ( v13 )
  {
    IPSecDeRefSa(13LL, &v13);
  }
  if ( v4 )
  {
    WfpAleDereferenceEndpoint(v4, 8);
  }
}
