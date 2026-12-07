/*
 * XREFs of WfpAleDoesEndpointMatchEnumTemplate
 * Callers:
 *     WfpAleEnumEndpoints
 * Callees:
 *     WfpAleGetLocalAddrHelper
 *     WfpAleIsV6Condition
 */

__int64 __fastcall WfpAleDoesEndpointMatchEnumTemplate(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned int v4; // ebx
  _DWORD *v8; // r8
  BOOL IsV6Condition; // eax
  unsigned int *v10; // rdx
  __int16 v11; // r8
  BOOL v12; // eax
  unsigned int *v13; // rdx
  _OWORD *v14; // r8
  __int16 v15; // r9
  int v16; // ecx
  __int128 v17; // xmm0
  int v18; // eax
  int v19; // ecx
  __int128 v20; // xmm0
  int v21; // eax
  int v23; // ecx
  __int128 v24; // xmm0
  int v25; // eax
  __int128 v26; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v27[2]; // [rsp+30h] [rbp-20h] BYREF

  v4 = 0;
  memset(v27, 0, 24);
  v26 = 0LL;
  if ( !a3 )
  {
    return 1LL;
  }
  if ( WfpAleGetLocalAddrHelper(a1, a2) && *v8 )
  {
    IsV6Condition = WfpAleIsV6Condition(a3);
    if ( (v11 == 23) != IsV6Condition )
    {
      return 0LL;
    }
    *(_OWORD *)((char *)v27 + 8) = *(_OWORD *)a3;
    if ( v11 == 2 )
    {
      LODWORD(v26) = 3;
      DWORD2(v26) = _byteswap_ulong(*v10);
    }
    else
    {
      LODWORD(v26) = 11;
      *((_QWORD *)&v26 + 1) = v10;
    }
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 32) && a3[4] )
  {
    v12 = WfpAleIsV6Condition(a3 + 4);
    if ( (v15 == 23) != v12 )
    {
      return 0LL;
    }
    DWORD1(v27[0]) = 0;
    *(_OWORD *)((char *)v27 + 8) = *v14;
    if ( v15 == 2 )
    {
      LODWORD(v26) = 3;
      DWORD2(v26) = _byteswap_ulong(*v13);
    }
    else
    {
      LODWORD(v26) = 11;
      *((_QWORD *)&v26 + 1) = v13;
    }
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  v16 = a3[8];
  if ( v16 )
  {
    v17 = *((_OWORD *)a3 + 2);
    LODWORD(v26) = 1;
    v18 = 0;
    if ( v16 == 258 )
    {
      v18 = 5;
    }
    DWORD1(v27[0]) = v18;
    BYTE8(v26) = *(_BYTE *)(a2 + 40);
    *(_OWORD *)((char *)v27 + 8) = v17;
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  v19 = a3[12];
  if ( v19 )
  {
    v20 = *((_OWORD *)a3 + 3);
    LODWORD(v26) = 2;
    v21 = 0;
    if ( v19 == 258 )
    {
      v21 = 5;
    }
    DWORD1(v27[0]) = v21;
    WORD4(v26) = __ROR2__(*(_WORD *)(a2 + 62), 8);
    *(_OWORD *)((char *)v27 + 8) = v20;
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  v23 = a3[16];
  if ( !v23 )
  {
    return 1LL;
  }
  v24 = *((_OWORD *)a3 + 4);
  LODWORD(v26) = 2;
  v25 = 0;
  if ( v23 == 258 )
  {
    v25 = 5;
  }
  DWORD1(v27[0]) = v25;
  WORD4(v26) = __ROR2__(*(_WORD *)(a2 + 64), 8);
  *(_OWORD *)((char *)v27 + 8) = v24;
  LOBYTE(v4) = (unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) != 0;
  return v4;
}
