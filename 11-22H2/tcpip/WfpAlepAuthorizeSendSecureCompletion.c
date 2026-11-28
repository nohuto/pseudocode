/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x1C016B800
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleConnectCompletionNotification @ 0x1C0026D7C (WfpAleConnectCompletionNotification.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     Ipv4AddressType @ 0x1C007A010 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C007D7A0 (Ipv6AddressType.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DB940 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00DD760 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C00DDA10 (WfpAleLookupNlSessionState.c)
 *     IppInspectInjectTlSend @ 0x1C00DF430 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C00DF630 (IppInspectLookupNlClientFlags.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0169400 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0169638 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAlepAuthorizeSendSecureCompletion(char *Entry, int a2)
{
  __int64 v2; // rsi
  volatile signed __int32 *v3; // r15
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
  int v17; // ebp
  char v18; // al
  __int64 v19; // r9
  __int64 v20; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  int v22; // [rsp+C0h] [rbp+8h] BYREF
  char v23; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)Entry + 2);
  v3 = 0LL;
  v22 = 0;
  v4 = a2;
  v6 = *(_QWORD *)(v2 + 496);
  v7 = *(_WORD *)(v2 + 60);
  v8 = *(_DWORD *)(v2 + 40);
  v9 = *(_DWORD *)(v2 + 44);
  if ( a2 < 0
    || ((v23 = 0, v10 = (unsigned int *)(Entry + 226), v11 = (__int16 *)(Entry + 226), v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v6,
                v2,
                v8,
                *((_QWORD *)Entry + 27),
                *((_WORD *)Entry + 112),
                v10,
                *((_WORD *)Entry + 121),
                v9,
                v12,
                1,
                (__int64)(Entry + 244),
                0LL,
                (__int64)&v23),
         v3 = WfpAleAcquireStackEndpoint((_DWORD *)v6, &v22),
         v4 < 0)
     || (*(_DWORD *)(v2 + 48) & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint(v2);
  }
  else
  {
    WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v6, v2);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)Entry, (unsigned int)v4);
  _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  if ( v3 )
  {
    v13 = *(_DWORD *)(v6 + 48);
    v14 = *(_DWORD *)(v6 + 52);
    v24 = 0LL;
    v15 = v14 & 0x10;
    v16 = (v13 & 0x10) != 0;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v24) >= 0 )
    {
      v17 = v7 != 2 ? 0x29 : 0;
      v18 = IppInspectLookupNlClientFlags(v17, v8, v16);
      if ( v15 )
        v19 = *(_QWORD *)(v6 + 472);
      else
        v19 = 0LL;
      IppInspectInjectTlSend(
        v17,
        v18,
        *((_QWORD *)Entry + 35),
        *((_QWORD *)Entry + 36),
        *((_DWORD *)Entry + 74),
        v24,
        v19,
        (__int64)(Entry + 226),
        v9,
        v8,
        v6,
        *(_DWORD *)(v6 + 612),
        v16,
        *((void **)Entry + 38),
        *((_DWORD *)Entry + 78));
      *((_QWORD *)Entry + 35) = 0LL;
    }
    if ( v3 != (volatile signed __int32 *)-1LL )
      InetInspectDereferenceEndpoint((__int64)v3, v22);
  }
  v20 = *((_QWORD *)Entry + 35);
  if ( v20 )
    NetioDereferenceNetBufferList(v20, 0LL);
  if ( *((_QWORD *)Entry + 36) )
    WfpPoolFree((void **)Entry + 36);
  if ( *((_QWORD *)Entry + 38) )
    WfpPoolFree((void **)Entry + 38);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)authorizeContextPPLookasideList,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
