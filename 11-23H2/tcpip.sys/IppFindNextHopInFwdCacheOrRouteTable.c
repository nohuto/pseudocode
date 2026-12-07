/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppDispatchReceivePacketHelper
 * Callees:
 *     IppCreateForwardPath
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInForwardPathSet
 *     IppGetScopeId
 *     IppLogRouteLookupEvent
 */

volatile signed __int32 *__fastcall IppFindNextHopInFwdCacheOrRouteTable(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        int a5)
{
  void *v7; // rdi
  int ScopeId; // eax
  char v9; // cl
  unsigned int v10; // ebx
  char v11; // si
  bool v12; // r15
  char v13; // r12
  int v14; // r14d
  volatile signed __int32 *NextHopInForwardPathSet; // rax
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rax
  _QWORD *v18; // rbp
  __int64 v20; // [rsp+38h] [rbp-90h]
  volatile signed __int32 *v21; // [rsp+70h] [rbp-58h] BYREF
  int v22; // [rsp+D0h] [rbp+8h] BYREF
  int v23; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+18h]
  const void *v25; // [rsp+E8h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v21 = 0LL;
  v23 = 0;
  v7 = (void *)a4;
  ScopeId = IppGetScopeId((unsigned int *)a2, (__int64)a4);
  v9 = *(_BYTE *)(a2 + 408);
  v10 = ScopeId;
  v11 = 1;
  v12 = (v9 & 0x50) != 0 && a5 == 1;
  if ( !*(_BYTE *)(a1[5] + 19725LL) || (v13 = 1, (v9 & 0x10) == 0) )
  {
    v13 = 0;
  }
  v14 = *(_DWORD *)(a2 + 1024);
  v22 = v14;
  if ( v12 )
  {
    NextHopInForwardPathSet = (volatile signed __int32 *)IppFindNextHopInForwardPathSet(
                                                           (__int64)a1,
                                                           (const void *)(v24 & -(__int64)(v13 != 0)),
                                                           v7,
                                                           ScopeId,
                                                           v14,
                                                           0,
                                                           0);
    v21 = NextHopInForwardPathSet;
    v16 = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (unk_1C0222705 & 0x20) != 0 )
      {
        LOBYTE(v20) = 0;
        IppLogRouteLookupEvent(
          (__int64)a1,
          "IppFindNextHopInForwardPathSet",
          v25,
          (_QWORD *)(v24 & -(__int64)((*(_BYTE *)(a2 + 408) & 0x10) != 0)),
          0LL,
          v14,
          (__int64)NextHopInForwardPathSet,
          v20,
          0,
          0);
      }
      return v16;
    }
    v7 = (void *)v25;
  }
  if ( (*(_BYTE *)(a2 + 408) & 0x50) != 0 && (unsigned int)(a5 - 3) > 1 )
  {
    v17 = 0LL;
    if ( a2 )
    {
      goto LABEL_19;
    }
  }
  else
  {
    v17 = (volatile signed __int32 *)a2;
  }
  v11 = 0;
LABEL_19:
  v18 = (_QWORD *)(v24 & -(__int64)(v13 != 0));
  IppFindNextHopAtDpcForForwarding(
    "IppFindNextHopInFwdCacheOrRouteTable",
    a1,
    (char *)v7,
    v18,
    v17,
    v10,
    0LL,
    v11,
    0,
    &v22,
    &v21,
    (char *)&v23,
    0LL);
  v16 = v21;
  if ( v21 && v12 )
  {
    IppCreateForwardPath((__int64)a1, v18, v25, v10, v22, 0, 0, (__int64)v21);
  }
  return v16;
}
