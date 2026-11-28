/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x1C016BA90
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x1C016B6D0 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x1C0085788 (WfpAleSetBoundLocalAddress.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008A2C0 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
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
  _QWORD *v9; // rax
  __int64 v10; // rax
  char v11; // dl
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // r10d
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
      goto LABEL_13;
    v6 = a1[27];
    v7 = (unsigned __int16 *)&unk_1C01E3092;
    if ( v6 )
    {
      v9 = *(_QWORD **)(v6 + 16);
      LODWORD(v23) = 11;
      *((_QWORD *)&v23 + 1) = *v9;
      goto LABEL_9;
    }
    *((_QWORD *)&v23 + 1) = 0LL;
LABEL_11:
    LODWORD(v23) = 0;
    v11 = 0;
    LOBYTE(v13) = 0;
    v14 = 0;
    v15 = 0;
    goto LABEL_12;
  }
  v5 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(36LL) )
    goto LABEL_13;
  v6 = a1[27];
  v7 = (unsigned __int16 *)&unk_1C01E3070;
  if ( !v6 )
  {
    DWORD2(v23) = 0;
    goto LABEL_11;
  }
  v8 = *(unsigned int ***)(v6 + 16);
  LODWORD(v23) = 3;
  DWORD2(v23) = _byteswap_ulong(**v8);
LABEL_9:
  v10 = *(_QWORD *)(v6 + 8);
  v11 = *(_BYTE *)(v6 + 24);
  v12 = *(_QWORD *)(v10 + 48);
  v13 = *(_QWORD *)(v10 + 16);
  v14 = *(_DWORD *)(v12 + 20);
  v15 = *(_DWORD *)(v12 + 24);
LABEL_12:
  v26 = 0LL;
  v16 = a1[2];
  v24 = 0LL;
  LODWORD(v24) = 4097;
  v25 = 0LL;
  v17 = WfpAlepAuthorizeOrClassifyRaw(
          v16,
          v5,
          v7,
          v6,
          &v23,
          v11,
          v13,
          v14,
          v15,
          (__int64)a1,
          1,
          v21,
          v22,
          (__int64)&v24);
  v2 = v22[0];
  v3 = v17;
LABEL_13:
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
