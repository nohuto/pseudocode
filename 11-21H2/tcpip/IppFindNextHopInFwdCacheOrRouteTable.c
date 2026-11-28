/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0036EA4
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppCreateForwardPath @ 0x1C0175158 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0175AEC (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C0176E44 (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v9; // eax
  __int64 v10; // rcx
  int *v11; // rcx
  int v12; // ebx
  char v13; // cl
  int v14; // esi
  unsigned int v15; // ebx
  bool v16; // r14
  __int64 result; // rax
  __int64 v18; // r14
  int NextHopAtDpc; // eax
  bool v20; // bp
  __int64 v21; // rsi
  int v22; // [rsp+90h] [rbp+8h] BYREF
  __int64 v23; // [rsp+98h] [rbp+10h] BYREF

  v23 = 0LL;
  v22 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 168LL))(a4);
  v10 = v9 & 0xF;
  if ( (unsigned int)v10 <= 1 )
  {
    v11 = (int *)(a2 + 8);
  }
  else if ( (unsigned int)v10 >= 0xE )
  {
    v11 = *(int **)a2;
  }
  else
  {
    v11 = (int *)(a2 + 4 * (v10 + 194));
  }
  v12 = *v11;
  v13 = *(_BYTE *)(a2 + 408);
  v14 = a5;
  v15 = (v9 << 28) | v12 & 0xFFFFFFF;
  v20 = (v13 & 0x50) != 0 && a5 == 1;
  v16 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19725LL) && (v13 & 0x10) != 0;
  if ( !v20 )
    goto LABEL_11;
  result = IppFindNextHopInForwardPathSet(a1, a3 & -(__int64)v16, a4, v15, *(_DWORD *)(a2 + 1016), 0);
  v23 = result;
  if ( result )
  {
    if ( (byte_1C0219085 & 0x20) == 0 )
    {
LABEL_12:
      if ( result )
        return result;
      goto LABEL_13;
    }
    IppLogRouteLookupEvent(
      a1,
      (unsigned int)"IppFindNextHopInForwardPathSet",
      a4,
      (*(_BYTE *)(a2 + 408) & 0x10) != 0 ? a3 : 0,
      0LL,
      result,
      0,
      0,
      0);
LABEL_11:
    result = v23;
    goto LABEL_12;
  }
LABEL_13:
  if ( (*(_BYTE *)(a2 + 408) & 0x50) != 0 && (unsigned int)(v14 - 3) > 1 )
    v21 = 0LL;
  else
    v21 = a2;
  v18 = a3 & -(__int64)v16;
  NextHopAtDpc = IppFindNextHopAtDpc(
                   a1,
                   a4,
                   v18,
                   v21,
                   v15,
                   *(_DWORD *)(a2 + 1016),
                   0LL,
                   (__int64)&v23,
                   (__int64)&v22,
                   0LL);
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppLogRouteLookupEvent(
      a1,
      (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
      a4,
      a3,
      v21,
      v23,
      v21 != a2,
      v22,
      NextHopAtDpc);
  result = v23;
  if ( v23 )
  {
    if ( v20 )
    {
      IppCreateForwardPath(a1, v18, a4, v15, *(_DWORD *)(a2 + 1016), 0, v23);
      return v23;
    }
  }
  return result;
}
