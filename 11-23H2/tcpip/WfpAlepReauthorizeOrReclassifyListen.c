/*
 * XREFs of WfpAlepReauthorizeOrReclassifyListen @ 0x1C00506F4
 * Callers:
 *     WfpAleForceReclassifyLayer @ 0x1C004E510 (WfpAleForceReclassifyLayer.c)
 *     InetInspectSocketPropertyValue @ 0x1C0059E40 (InetInspectSocketPropertyValue.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C016BF30 (WfpAlepAuthorizeListenCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00508C4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, char a5)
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
  _DWORD v20[2]; // [rsp+88h] [rbp-49h] BYREF
  __int64 v21; // [rsp+90h] [rbp-41h]
  __int64 v22; // [rsp+98h] [rbp-39h]
  void *v23; // [rsp+A0h] [rbp-31h]
  __int64 v24; // [rsp+A8h] [rbp-29h]
  _OWORD v25[2]; // [rsp+B0h] [rbp-21h] BYREF
  int v26; // [rsp+D0h] [rbp-1h]

  v18 = a5;
  v24 = a4;
  v19 = a3;
  v6 = *(_WORD *)(a1 + 60) == 2;
  v17 = 0;
  v20[1] = 0;
  v22 = 0LL;
  memset(v25, 0, sizeof(v25));
  v26 = 0;
  if ( v6 )
  {
    v8 = 40;
    v23 = &unk_1C01E3E08;
    v9 = 36;
    if ( !a2 )
    {
      LODWORD(v21) = 0;
      goto LABEL_4;
    }
    v14 = *(unsigned int ***)(a2 + 16);
    v20[0] = 3;
    LODWORD(v21) = _byteswap_ulong(**v14);
  }
  else
  {
    v20[0] = 11;
    v23 = &unk_1C01E3E26;
    v8 = 42;
    v9 = 38;
    if ( !a2 )
    {
      v21 = 0LL;
LABEL_4:
      v10 = 0;
      v20[0] = 0;
      v11 = 0;
      v12 = 0;
      goto LABEL_5;
    }
    v21 = **(_QWORD **)(a2 + 16);
  }
  v15 = *(_QWORD *)(a2 + 8);
  v12 = *(_BYTE *)(a2 + 24);
  v22 = *(_QWORD *)(v15 + 16);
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
             v23,
             a2,
             v20,
             v19,
             v12,
             v22,
             v11,
             v10,
             v24,
             v18 == 0,
             v18,
             &v17,
             v25);
  if ( v17 )
    return 259LL;
  return result;
}
