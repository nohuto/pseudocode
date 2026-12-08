/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend
 * Callers:
 *     IppInspectBuildHeaders
 *     IppProcessHeaderIncludeHeader
 * Callees:
 *     IppCanonicalizeScopeId
 *     IppCreateLocalAddress
 *     IppFindLocalAddress
 *     IppFindNextHopAtDpc
 */

__int64 __fastcall IppFindOrSpoofLocalAddressForRawSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const IN6_ADDR *a4,
        __int64 a5)
{
  int NextHopAtDpc; // edi
  void *LocalAddress; // rax
  unsigned int v11; // eax
  KIRQL v12; // bl
  volatile signed __int32 *v13; // r9
  bool v14; // zf
  unsigned int v16; // [rsp+60h] [rbp-28h] BYREF
  int v17; // [rsp+64h] [rbp-24h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp-20h] BYREF

  NextHopAtDpc = 0;
  v18 = 0LL;
  LocalAddress = IppFindLocalAddress(a2, (__int64 *)a3);
  if ( LocalAddress )
  {
    goto LABEL_11;
  }
  v11 = *(_DWORD *)(a3 + 8);
  v17 = 0;
  v16 = v11;
  if ( IppCanonicalizeScopeId(a2, a4, (int *)&v16) )
  {
    v12 = KfRaiseIrql(2u);
    NextHopAtDpc = IppFindNextHopAtDpc((_QWORD *)a2, (IN6_ADDR *)a4, 0LL, 0LL, v16, -1, 0, 0LL, &v18, (char *)&v17, 0LL);
    KeLowerIrql(v12);
    if ( NextHopAtDpc < 0 )
    {
      return (unsigned int)-1073741285;
    }
    if ( (v13 = v18) == 0LL )
    {
      return (unsigned int)-1073741285;
    }
    *(_BYTE *)(a5 + 176) |= 0x80u;
    v14 = (*(_BYTE *)(a5 + 177) & 8) == 0;
    *(_QWORD *)(a5 + 208) = v13;
    if ( !v14 && (*v13 != 1634496585 || *((_DWORD *)v13 + 6) != 4) )
    {
      return (unsigned int)-1073741285;
    }
    if ( (LocalAddress = IppCreateLocalAddress(
                           a1,
                           *(const void **)(a3 + 16),
                           1,
                           *((unsigned int **)v13 + 1),
                           17,
                           -1,
                           -1,
                           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                           0LL,
                           0,
                           0)) == 0LL )
    {
      return (unsigned int)-1073741285;
    }
LABEL_11:
    *(_BYTE *)(a5 + 176) |= 0x40u;
    *(_QWORD *)(a5 + 216) = LocalAddress;
    return (unsigned int)NextHopAtDpc;
  }
  return (unsigned int)-1073741305;
}
