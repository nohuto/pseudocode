/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x1C015D810
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x1C015D3F0 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x1C0002848 (WfpAleSetBoundLocalAddress.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00929FC (WfpAlepAuthorizeOrClassifyRaw.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyRaw(_QWORD *a1)
{
  __int64 v1; // r15
  char v2; // si
  int v3; // edi
  unsigned __int16 v5; // r14
  __int64 v6; // r9
  unsigned __int16 *v7; // r11
  unsigned int **v8; // rax
  char v9; // dl
  __int64 v10; // r8
  int v11; // eax
  int v12; // r10d
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  volatile signed __int32 *v19; // rax
  int v21; // [rsp+60h] [rbp-21h]
  _BYTE v22[8]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v23; // [rsp+80h] [rbp-1h] BYREF
  __int128 v24; // [rsp+90h] [rbp+Fh] BYREF
  __int128 v25; // [rsp+A0h] [rbp+1Fh]
  __int64 v26; // [rsp+B0h] [rbp+2Fh]

  v1 = a1[2];
  DWORD1(v23) = 0;
  v2 = 0;
  v3 = 0;
  LODWORD(v26) = 0;
  v24 = 0LL;
  v22[0] = 0;
  v25 = 0LL;
  if ( *(_WORD *)(v1 + 60) != 2 )
  {
    v5 = 38;
    if ( (unsigned int)KfdIsLayerEmpty(38LL) )
      goto LABEL_12;
    v6 = a1[27];
    v7 = (unsigned __int16 *)&unk_1C01DA142;
    if ( !v6 )
    {
      LODWORD(v23) = 0;
      v9 = 0;
      *((_QWORD *)&v23 + 1) = 0LL;
      LOBYTE(v10) = 0;
      v11 = 0;
      v12 = 0;
      v6 = 0LL;
      goto LABEL_11;
    }
    v13 = *(_QWORD **)(v6 + 16);
    LODWORD(v23) = 11;
    *((_QWORD *)&v23 + 1) = *v13;
    goto LABEL_9;
  }
  v5 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(36LL) )
    goto LABEL_12;
  v6 = a1[27];
  v7 = (unsigned __int16 *)&unk_1C01DA120;
  if ( v6 )
  {
    v8 = *(unsigned int ***)(v6 + 16);
    LODWORD(v23) = 3;
    DWORD2(v23) = _byteswap_ulong(**v8);
LABEL_9:
    v14 = *(_QWORD *)(v6 + 8);
    v9 = *(_BYTE *)(v6 + 24);
    v15 = *(_QWORD *)(v14 + 48);
    v10 = *(_QWORD *)(v14 + 16);
    v11 = *(_DWORD *)(v15 + 20);
    v12 = *(_DWORD *)(v15 + 24);
    goto LABEL_11;
  }
  LODWORD(v23) = 0;
  v9 = 0;
  DWORD2(v23) = 0;
  LOBYTE(v10) = 0;
  v11 = 0;
  v12 = 0;
LABEL_11:
  v26 = 0LL;
  v16 = a1[2];
  v24 = 0LL;
  LODWORD(v24) = 4097;
  v25 = 0LL;
  v17 = WfpAlepAuthorizeOrClassifyRaw(v16, v5, v7, v6, &v23, v9, v10, v11, v12, (__int64)a1, 1, v21, v22, (__int64)&v24);
  v2 = v22[0];
  v3 = v17;
LABEL_12:
  if ( v2 )
  {
    return 259;
  }
  else if ( v3 < 0 )
  {
    v19 = (volatile signed __int32 *)a1[7];
    if ( v19 )
      _InterlockedIncrement(v19);
  }
  else
  {
    v18 = a1[27];
    if ( v18 )
      WfpAleSetBoundLocalAddress(v1, v18);
  }
  return (unsigned int)v3;
}
