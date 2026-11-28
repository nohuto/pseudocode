/*
 * XREFs of IPSecDestroyOutboundSessionContextEx @ 0x1C025E0C4
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0197450 (IPsecTransformClearTextPacket.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C024CDFC (IPSecCleanupOutboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C024FE80 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0256040 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C025E0A8 (IPSecDestroyOutboundSessionContext.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C025EA20 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecCleanupAuthContext @ 0x1C0261388 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContextEx(PSLIST_ENTRY ListEntry, int a2)
{
  volatile signed __int32 *v2; // rax
  _SLIST_ENTRY *Next; // rsi
  char *v5; // rdx
  _SLIST_ENTRY *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int LockArray_high; // edx
  PVOID v12; // rcx
  unsigned __int64 ListIndex; // rdi
  __int64 (__fastcall *v14)(PSLIST_ENTRY, unsigned __int64); // rax
  volatile signed __int32 *v15; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v16; // [rsp+50h] [rbp+18h] BYREF
  PVOID v17; // [rsp+58h] [rbp+20h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)&ListEntry[5].Next + 1);
  Next = ListEntry[6].Next;
  v5 = (char *)(&ListEntry[20].Next + 1);
  v15 = 0LL;
  v7 = ListEntry[22].Next;
  v16 = v2;
  IPsecCleanupAuthContext(v7, v5);
  result = LODWORD(ListEntry->Next);
  if ( (result & 8) == 0 )
  {
    if ( !a2 )
      goto LABEL_12;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C0219B10;
    goto LABEL_9;
  }
  v9 = *((_QWORD *)&ListEntry[37].Next + 1);
  if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 212), 0xFFFFFFFF) == 1 )
  {
    v10 = *(unsigned int *)(v9 + 292);
    v17 = (PVOID)v9;
    IPsecDestroyFwdStateTokenInfo(v9, v10);
    WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, &v17);
  }
  result = *((_QWORD *)&ListEntry[38].Next + 1);
  v15 = (volatile signed __int32 *)result;
  if ( a2 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C0219B20;
LABEL_9:
    ListIndex = PplpRetrieveListIndex((__int64)v12, LockArray_high);
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      v14 = *(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56);
      ++*(_DWORD *)(ListIndex + 32);
      result = v14(ListEntry, ListIndex);
    }
  }
LABEL_12:
  if ( v16 )
    result = IPSecDeRefSa(3LL, &v16);
  if ( v15 )
    result = IPSecDeRefSa(13LL, &v15);
  if ( Next )
    return WfpAleDereferenceEndpoint((__int64)Next, 8);
  return result;
}
