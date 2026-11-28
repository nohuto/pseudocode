/*
 * XREFs of WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0168BB8
 * Callers:
 *     WfpAleEnumEndpoints @ 0x1C0168E84 (WfpAleEnumEndpoints.c)
 * Callees:
 *     WfpAleGetLocalAddrHelper @ 0x1C01691F4 (WfpAleGetLocalAddrHelper.c)
 *     WfpAleIsV6Condition @ 0x1C0169238 (WfpAleIsV6Condition.c)
 */

__int64 __fastcall WfpAleDoesEndpointMatchEnumTemplate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 LocalAddrHelper; // rdx
  _DWORD *v9; // r8
  int IsV6Condition; // eax
  unsigned int *v11; // rdx
  __int16 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  unsigned int *v15; // rdx
  _OWORD *v16; // r8
  __int16 v17; // r9
  int v18; // ecx
  __int128 v19; // xmm0
  int v20; // eax
  int v21; // ecx
  __int128 v22; // xmm0
  int v23; // eax
  int v25; // ecx
  __int128 v26; // xmm0
  int v27; // eax
  __int128 v28; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v29[2]; // [rsp+30h] [rbp-20h] BYREF

  v4 = 0;
  memset(v29, 0, 24);
  v28 = 0LL;
  if ( !a3 )
    return 1LL;
  LocalAddrHelper = WfpAleGetLocalAddrHelper(a1, a2);
  if ( LocalAddrHelper && *v9 )
  {
    IsV6Condition = WfpAleIsV6Condition(a3, LocalAddrHelper, *(unsigned __int16 *)(a2 + 60));
    if ( (v12 == 23) != IsV6Condition )
      return 0LL;
    *(_OWORD *)((char *)v29 + 8) = *(_OWORD *)a3;
    if ( v12 == 2 )
    {
      LODWORD(v28) = 3;
      DWORD2(v28) = _byteswap_ulong(*v11);
    }
    else
    {
      LODWORD(v28) = 11;
      *((_QWORD *)&v28 + 1) = v11;
    }
    if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
      return 0LL;
  }
  v13 = *(_QWORD *)(a2 + 32);
  if ( v13 && *(_DWORD *)(a3 + 16) )
  {
    v14 = WfpAleIsV6Condition(a3 + 16, v13, a3 + 16);
    if ( (v17 == 23) != v14 )
      return 0LL;
    DWORD1(v29[0]) = 0;
    *(_OWORD *)((char *)v29 + 8) = *v16;
    if ( v17 == 2 )
    {
      LODWORD(v28) = 3;
      DWORD2(v28) = _byteswap_ulong(*v15);
    }
    else
    {
      LODWORD(v28) = 11;
      *((_QWORD *)&v28 + 1) = v15;
    }
    if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
      return 0LL;
  }
  v18 = *(_DWORD *)(a3 + 32);
  if ( v18 )
  {
    v19 = *(_OWORD *)(a3 + 32);
    LODWORD(v28) = 1;
    v20 = 0;
    if ( v18 == 258 )
      v20 = 5;
    DWORD1(v29[0]) = v20;
    BYTE8(v28) = *(_BYTE *)(a2 + 40);
    *(_OWORD *)((char *)v29 + 8) = v19;
    if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
      return 0LL;
  }
  v21 = *(_DWORD *)(a3 + 48);
  if ( v21 )
  {
    v22 = *(_OWORD *)(a3 + 48);
    LODWORD(v28) = 2;
    v23 = 0;
    if ( v21 == 258 )
      v23 = 5;
    DWORD1(v29[0]) = v23;
    WORD4(v28) = __ROR2__(*(_WORD *)(a2 + 62), 8);
    *(_OWORD *)((char *)v29 + 8) = v22;
    if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
      return 0LL;
  }
  v25 = *(_DWORD *)(a3 + 64);
  if ( !v25 )
    return 1LL;
  v26 = *(_OWORD *)(a3 + 64);
  LODWORD(v28) = 2;
  v27 = 0;
  if ( v25 == 258 )
    v27 = 5;
  DWORD1(v29[0]) = v27;
  WORD4(v28) = __ROR2__(*(_WORD *)(a2 + 64), 8);
  *(_OWORD *)((char *)v29 + 8) = v26;
  LOBYTE(v4) = (unsigned int)MatchCondition(v29, &v28, a4) != 0;
  return v4;
}
