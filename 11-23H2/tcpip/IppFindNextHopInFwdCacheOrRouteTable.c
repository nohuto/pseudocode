/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x1C018EDD8
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C00ADCD0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     IppCreateForwardPath @ 0x1C0183C68 (IppCreateForwardPath.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x1C01840AC (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C01842E8 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C0185650 (IppLogRouteLookupEvent.c)
 */

volatile signed __int32 *__fastcall IppFindNextHopInFwdCacheOrRouteTable(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        int a5)
{
  __int128 *v7; // rdi
  int ScopeId; // eax
  char v9; // cl
  unsigned int v10; // ebx
  char v11; // si
  bool v12; // r15
  char v13; // r12
  int v14; // r14d
  volatile signed __int32 *NextHopInForwardPathSet; // rax
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rax
  const void *v18; // rbp
  volatile signed __int32 *v20; // [rsp+70h] [rbp-58h] BYREF
  int v21; // [rsp+D0h] [rbp+8h] BYREF
  int v22; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+18h]
  __int128 *v24; // [rsp+E8h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v20 = 0LL;
  v22 = 0;
  v7 = a4;
  ScopeId = IppGetScopeId(a2, (__int64)a4);
  v9 = *(_BYTE *)(a2 + 408);
  v10 = ScopeId;
  v11 = 1;
  v12 = (v9 & 0x50) != 0 && a5 == 1;
  if ( !*(_BYTE *)(a1[5] + 19725LL) || (v13 = 1, (v9 & 0x10) == 0) )
    v13 = 0;
  v14 = *(_DWORD *)(a2 + 1024);
  v21 = v14;
  if ( v12 )
  {
    NextHopInForwardPathSet = (volatile signed __int32 *)IppFindNextHopInForwardPathSet(
                                                           (__int64)a1,
                                                           (const void *)(v23 & -(__int64)(v13 != 0)),
                                                           v7,
                                                           ScopeId,
                                                           v14,
                                                           0,
                                                           0);
    v20 = NextHopInForwardPathSet;
    v16 = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (byte_1C0222705 & 0x20) != 0 )
        IppLogRouteLookupEvent(
          (__int64)a1,
          (int)"IppFindNextHopInForwardPathSet",
          v24,
          (__int128 *)(v23 & -(__int64)((*(_BYTE *)(a2 + 408) & 0x10) != 0)),
          0LL,
          v14,
          (__int64)NextHopInForwardPathSet,
          0,
          0,
          0);
      return v16;
    }
    v7 = v24;
  }
  if ( (*(_BYTE *)(a2 + 408) & 0x50) != 0 && (unsigned int)(a5 - 3) > 1 )
  {
    v17 = 0LL;
    if ( a2 )
      goto LABEL_19;
  }
  else
  {
    v17 = a2;
  }
  v11 = 0;
LABEL_19:
  v18 = (const void *)(v23 & -(__int64)(v13 != 0));
  IppFindNextHopAtDpcForForwarding(
    (int)"IppFindNextHopInFwdCacheOrRouteTable",
    a1,
    (char *)v7,
    (__int64)v18,
    v17,
    v10,
    0LL,
    v11,
    0,
    &v21,
    &v20,
    (char *)&v22,
    0LL);
  v16 = v20;
  if ( v20 && v12 )
    IppCreateForwardPath((__int64)a1, v18, v24, v10, v21, 0, 0, (__int64)v20);
  return v16;
}
