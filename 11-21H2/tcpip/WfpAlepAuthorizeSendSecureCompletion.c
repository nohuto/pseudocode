/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x1C015D550
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleConnectCompletionNotification @ 0x1C0007BE0 (WfpAleConnectCompletionNotification.c)
 *     Ipv6AddressType @ 0x1C0044040 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x1C0044130 (Ipv4AddressType.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00CEDA0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C00CEFC0 (WfpAleLookupNlSessionState.c)
 *     IppInspectInjectTlSend @ 0x1C00D0460 (IppInspectInjectTlSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01295E0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C015ADF4 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C015B02C (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppInspectLookupNlClientFlags @ 0x1C017AFA0 (IppInspectLookupNlClientFlags.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeSendSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rsi
  KSPIN_LOCK v3; // r15
  int v4; // r12d
  __int64 v6; // r14
  unsigned __int16 v7; // bp
  unsigned int v8; // r13d
  int v9; // ebx
  unsigned int *v10; // r15
  __int16 *v11; // rcx
  char v12; // al
  int v13; // esi
  int v14; // r12d
  int v15; // r12d
  char v16; // si
  __int64 v17; // r8
  unsigned int v18; // ebp
  char v19; // al
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned __int64 ListIndex; // rbx
  int v24; // [rsp+C0h] [rbp+8h] BYREF
  char v25; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+18h] BYREF

  Next = ListEntry[1].Next;
  v3 = 0LL;
  v24 = 0;
  v4 = a2;
  v6 = (__int64)Next[31].Next;
  v7 = *((_WORD *)&Next[3].Next + 6);
  v8 = *((_DWORD *)&Next[2].Next + 2);
  v9 = *((_DWORD *)&Next[2].Next + 3);
  if ( a2 < 0
    || ((v25 = 0,
         v10 = (unsigned int *)((char *)&ListEntry[14].Next + 2),
         v11 = (__int16 *)&ListEntry[14].Next + 1,
         v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v6,
                (__int64)Next,
                v8,
                *((_QWORD *)&ListEntry[13].Next + 1),
                (__int16)ListEntry[14].Next,
                v10,
                WORD1(ListEntry[15].Next),
                v9,
                v12,
                1,
                (__int64)&ListEntry[15].Next + 4,
                0LL,
                (__int64)&v25),
         v3 = WfpAleAcquireStackEndpoint((_DWORD *)v6, (unsigned int *)&v24),
         v4 < 0)
     || ((__int64)Next[3].Next & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint((__int64)Next);
  }
  else
  {
    WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v6, (__int64)Next);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v4);
  _InterlockedAnd((volatile signed __int32 *)&Next[3], 0xFFFF7FFF);
  if ( v3 )
  {
    v13 = *(_DWORD *)(v6 + 48);
    v14 = *(_DWORD *)(v6 + 52);
    v26 = 0LL;
    v15 = v14 & 0x10;
    v16 = (v13 & 0x10) != 0;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v26) >= 0 )
    {
      LOBYTE(v17) = v16;
      v18 = v7 != 2 ? 0x29 : 0;
      v19 = IppInspectLookupNlClientFlags(v18, v8, v17);
      if ( v15 )
        v20 = *(_QWORD *)(v6 + 472);
      else
        v20 = 0LL;
      IppInspectInjectTlSend(
        v18,
        v19,
        *((_QWORD *)&ListEntry[17].Next + 1),
        (__int64)ListEntry[18].Next,
        *((_DWORD *)&ListEntry[18].Next + 2),
        v26,
        v20,
        (__int64)&ListEntry[14].Next + 2,
        v9,
        v8,
        v6,
        *(_DWORD *)(v6 + 612),
        v16,
        ListEntry[19].Next,
        *((_DWORD *)&ListEntry[19].Next + 2));
      *((_QWORD *)&ListEntry[17].Next + 1) = 0LL;
    }
    if ( v3 != -1LL )
      InetInspectDereferenceEndpoint(v3, v24);
  }
  v21 = *((_QWORD *)&ListEntry[17].Next + 1);
  if ( v21 )
    NetioDereferenceNetBufferList(v21, 0LL);
  if ( ListEntry[18].Next )
    WfpPoolFree((void **)&ListEntry[18].Next);
  if ( ListEntry[19].Next )
    WfpPoolFree((void **)&ListEntry[19].Next);
  ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
