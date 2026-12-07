/*
 * XREFs of WfpAlepReauthorizeOrReclassifyListen
 * Callers:
 *     InetInspectSocketPropertyValue
 *     WfpAleForceReclassifyLayer
 *     WfpAlepAuthorizeListenCompletion
 * Callees:
 *     __security_check_cookie
 *     WfpAlepAuthorizeOrClassifyListen
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyListen(__int64 a1, __int64 a2, __int16 a3, _OWORD *a4, char a5)
{
  bool v6; // zf
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // r13
  int v10; // r14d
  int v11; // esi
  char v12; // di
  __int64 result; // rax
  unsigned int **v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // [rsp+80h] [rbp-51h] BYREF
  char v18; // [rsp+81h] [rbp-50h]
  __int16 v19; // [rsp+82h] [rbp-4Fh]
  __int128 v20; // [rsp+88h] [rbp-49h] BYREF
  __int64 v21; // [rsp+98h] [rbp-39h]
  unsigned __int16 *v22; // [rsp+A0h] [rbp-31h]
  _OWORD *v23; // [rsp+A8h] [rbp-29h]
  _OWORD v24[2]; // [rsp+B0h] [rbp-21h] BYREF
  int v25; // [rsp+D0h] [rbp-1h]

  v18 = a5;
  v23 = a4;
  v19 = a3;
  v6 = *(_WORD *)(a1 + 60) == 2;
  v17 = 0;
  DWORD1(v20) = 0;
  v21 = 0LL;
  memset(v24, 0, sizeof(v24));
  v25 = 0;
  if ( v6 )
  {
    v8 = 40;
    v22 = (unsigned __int16 *)&unk_1C01E3E08;
    v9 = 36;
    if ( !a2 )
    {
      DWORD2(v20) = 0;
      goto LABEL_4;
    }
    v14 = *(unsigned int ***)(a2 + 16);
    LODWORD(v20) = 3;
    DWORD2(v20) = _byteswap_ulong(**v14);
  }
  else
  {
    LODWORD(v20) = 11;
    v22 = (unsigned __int16 *)&unk_1C01E3E26;
    v8 = 42;
    v9 = 38;
    if ( !a2 )
    {
      *((_QWORD *)&v20 + 1) = 0LL;
LABEL_4:
      v10 = 0;
      LODWORD(v20) = 0;
      v11 = 0;
      v12 = 0;
      goto LABEL_5;
    }
    *((_QWORD *)&v20 + 1) = **(_QWORD **)(a2 + 16);
  }
  v15 = *(_QWORD *)(a2 + 8);
  v12 = *(_BYTE *)(a2 + 24);
  v21 = *(_QWORD *)(v15 + 16);
  v16 = *(_QWORD *)(v15 + 48);
  v11 = *(_DWORD *)(v16 + 20);
  v10 = *(_DWORD *)(v16 + 24);
LABEL_5:
  if ( (unsigned int)KfdIsLayerEmpty(v8)
    && (*(_WORD *)(a1 + 62) || (unsigned int)KfdIsLayerEmpty(v9))
    && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
  {
    return 0LL;
  }
  result = WfpAlepAuthorizeOrClassifyListen(
             a1,
             v8,
             v22,
             a2,
             &v20,
             v19,
             v12,
             v21,
             v11,
             v10,
             v23,
             v18 == 0,
             v18,
             &v17,
             (__int64)v24);
  if ( v17 )
  {
    return 259LL;
  }
  return result;
}
