/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend @ 0x1C0187C88
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C0188DC4 (IppProcessHeaderIncludeHeader.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppFindLocalAddress @ 0x1C0049060 (IppFindLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C004A59C (IppCanonicalizeScopeId.c)
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrSpoofLocalAddressForRawSend(__int64 a1, _QWORD *a2, __int64 a3, IN6_ADDR *a4, __int64 a5)
{
  int NextHopAtDpc; // edi
  __int64 LocalAddress; // rax
  unsigned int v11; // eax
  KIRQL v12; // bl
  volatile signed __int32 *v13; // r9
  bool v14; // zf
  unsigned int v16; // [rsp+60h] [rbp-28h] BYREF
  int v17; // [rsp+64h] [rbp-24h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp-20h] BYREF

  NextHopAtDpc = 0;
  v18 = 0LL;
  LocalAddress = IppFindLocalAddress((__int64)a2, (__int64 *)a3);
  if ( LocalAddress )
    goto LABEL_11;
  v11 = *(_DWORD *)(a3 + 8);
  v17 = 0;
  v16 = v11;
  if ( IppCanonicalizeScopeId((__int64)a2, a4, (int *)&v16) )
  {
    v12 = KfRaiseIrql(2u);
    NextHopAtDpc = IppFindNextHopAtDpc(a2, (char *)a4, 0LL, 0LL, v16, -1, 0, 0LL, &v18, (char *)&v17, 0LL);
    KeLowerIrql(v12);
    if ( NextHopAtDpc < 0 )
      return (unsigned int)-1073741285;
    if ( (v13 = v18) == 0LL )
      return (unsigned int)-1073741285;
    *(_BYTE *)(a5 + 176) |= 0x80u;
    v14 = (*(_BYTE *)(a5 + 177) & 8) == 0;
    *(_QWORD *)(a5 + 208) = v13;
    if ( !v14 && (*v13 != 1634496585 || *((_DWORD *)v13 + 6) != 4) )
      return (unsigned int)-1073741285;
    if ( (LocalAddress = (__int64)IppCreateLocalAddress(
                                    a1,
                                    *(const void **)(a3 + 16),
                                    1u,
                                    *((volatile signed __int32 **)v13 + 1),
                                    17,
                                    -1,
                                    -1,
                                    8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                                    0LL,
                                    0,
                                    0)) == 0 )
      return (unsigned int)-1073741285;
LABEL_11:
    *(_BYTE *)(a5 + 176) |= 0x40u;
    *(_QWORD *)(a5 + 216) = LocalAddress;
    return (unsigned int)NextHopAtDpc;
  }
  return (unsigned int)-1073741305;
}
