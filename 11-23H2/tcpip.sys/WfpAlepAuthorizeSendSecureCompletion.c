/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectDereferenceEndpoint
 *     IppInspectInjectTlSend
 *     IppInspectLookupNlClientFlags
 *     Ipv4AddressType
 *     Ipv6AddressType
 *     PplpRetrieveListIndex
 *     WfpAleAcquireStackEndpoint
 *     WfpAleActivatePendedEndpoint
 *     WfpAleConnectCompletionNotification
 *     WfpAleDeletePendedRemoteEndpoint
 *     WfpAleLookupNlSessionState
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpPoolFree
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
  const UCHAR *v11; // rcx
  char v12; // al
  int v13; // esi
  int v14; // r12d
  int v15; // r12d
  char v16; // si
  __int64 v17; // r8
  int v18; // ebp
  char v19; // al
  __int64 v20; // r9
  __int64 v21; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned int v23; // [rsp+C0h] [rbp+8h] BYREF
  char v24; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)Entry + 2);
  v3 = 0LL;
  v23 = 0;
  v4 = a2;
  v6 = *(_QWORD *)(v2 + 496);
  v7 = *(_WORD *)(v2 + 60);
  v8 = *(_DWORD *)(v2 + 40);
  v9 = *(_DWORD *)(v2 + 44);
  if ( a2 < 0
    || ((v24 = 0, v10 = (unsigned int *)(Entry + 226), v11 = (const UCHAR *)(Entry + 226), v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType(v11)),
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
                &v24),
         v3 = WfpAleAcquireStackEndpoint((_DWORD *)v6, (int *)&v23),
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
    v25 = 0LL;
    v15 = v14 & 0x10;
    v16 = (v13 & 0x10) != 0;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v25) >= 0 )
    {
      v18 = v7 != 2 ? 0x29 : 0;
      v19 = IppInspectLookupNlClientFlags(v18, v8, v16);
      if ( v15 )
      {
        v20 = *(_QWORD *)(v6 + 472);
      }
      else
      {
        v20 = 0LL;
      }
      IppInspectInjectTlSend(
        v18,
        v19,
        *((_QWORD *)Entry + 35),
        *((_QWORD *)Entry + 36),
        *((_DWORD *)Entry + 74),
        v25,
        v20,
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
    {
      InetInspectDereferenceEndpoint((__int64)v3, v23, v17);
    }
  }
  v21 = *((_QWORD *)Entry + 35);
  if ( v21 )
  {
    NetioDereferenceNetBufferList(v21, 0LL);
  }
  if ( *((_QWORD *)Entry + 36) )
  {
    WfpPoolFree((void **)Entry + 36);
  }
  if ( *((_QWORD *)Entry + 38) )
  {
    WfpPoolFree((void **)Entry + 38);
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)authorizeContextPPLookasideList,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
