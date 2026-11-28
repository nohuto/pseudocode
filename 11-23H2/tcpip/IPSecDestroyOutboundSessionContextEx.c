/*
 * XREFs of IPSecDestroyOutboundSessionContextEx @ 0x1C026934C
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C01A53B0 (IPsecTransformClearTextPacket.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02572B6 (IPSecCleanupOutboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025B514 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0261568 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C0269330 (IPSecDestroyOutboundSessionContext.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C017CDB0 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0269C14 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecCleanupAuthContext @ 0x1C026C598 (IPsecCleanupAuthContext.c)
 */

void __fastcall IPSecDestroyOutboundSessionContextEx(_QWORD *Entry, int a2)
{
  volatile signed __int32 *v2; // rax
  __int64 v4; // rsi
  char *v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  int LockArray_high; // edx
  PVOID v11; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  volatile signed __int32 *v13; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp+18h] BYREF
  PVOID v15; // [rsp+58h] [rbp+20h] BYREF

  v2 = (volatile signed __int32 *)Entry[11];
  v4 = Entry[12];
  v5 = (char *)(Entry + 41);
  v13 = 0LL;
  v7 = Entry[44];
  v14 = v2;
  IPsecCleanupAuthContext(v7, v5);
  if ( (*(_DWORD *)Entry & 8) == 0 )
  {
    if ( !a2 )
      goto LABEL_10;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = qword_1C0223190;
    goto LABEL_9;
  }
  v8 = Entry[75];
  if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 212), 0xFFFFFFFF) == 1 )
  {
    v9 = *(unsigned int *)(v8 + 292);
    v15 = (PVOID)v8;
    IPsecDestroyFwdStateTokenInfo(v8, v9);
    WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, &v15);
  }
  v13 = (volatile signed __int32 *)Entry[77];
  if ( a2 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = qword_1C02231A0;
LABEL_9:
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v11, LockArray_high);
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
LABEL_10:
  if ( v14 )
    IPSecDeRefSa(3LL, &v14);
  if ( v13 )
    IPSecDeRefSa(13LL, &v13);
  if ( v4 )
    WfpAleDereferenceEndpoint(v4, 8);
}
