/*
 * XREFs of GetCPInfo @ 0x1800919E0
 * Callers:
 *     StrChrA @ 0x180091570 (StrChrA.c)
 *     StrStrA @ 0x180091890 (StrStrA.c)
 *     StrCmpNA @ 0x1800CC800 (StrCmpNA.c)
 *     UrlGetLocationA @ 0x180100590 (UrlGetLocationA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180112790 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180091B04 (GET_CP_HASH_NODE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  UINT v3; // r11d
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rax
  BYTE v7; // r8
  BYTE v8; // cl
  _BYTE *v9; // rdx
  __int64 v10; // r8
  char *v11; // rbx
  DWORD v13; // ecx
  UINT v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h]

  v14 = CodePage;
  v3 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v13 = 50;
LABEL_22:
    SetLastError_0(v13);
    return 0;
  }
  if ( CodePage > 0x4AF && CodePage - 1202 > 0x2A2D && CodePage - 12002 > 0xBB7D )
  {
    v4 = v15;
  }
  else
  {
    v4 = GET_CP_HASH_NODE(&v14, lpCPInfo);
    v3 = v14;
  }
  if ( v3 >= 0xEA60 || v3 - 1200 <= 1 || v3 - 12000 <= 1 )
    return UTFCPInfo(v3, (__int64)lpCPInfo, 0);
  if ( !v4 || (v5 = *(_QWORD *)(v4 + 16)) == 0 && !*(_QWORD *)(v4 + 8) || !lpCPInfo )
  {
    v13 = 87;
    goto LABEL_22;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO))(v4 + 8);
  if ( v6 )
    return v6(v3, 0x10000000LL, 0LL, 0LL, 0LL, 0, lpCPInfo);
  lpCPInfo->MaxCharSize = *(unsigned __int16 *)(v5 + 2);
  v7 = HIBYTE(*(_WORD *)(v5 + 4));
  v8 = v7 != 0 ? *(_BYTE *)(v5 + 4) : 0;
  if ( !v7 )
    v7 = *(_BYTE *)(v5 + 4);
  v9 = (_BYTE *)(v5 + 12);
  lpCPInfo->DefaultChar[0] = v7;
  v10 = 12LL;
  lpCPInfo->DefaultChar[1] = v8;
  v11 = (char *)lpCPInfo - v5 - 12;
  do
  {
    v9[(_QWORD)v11 + 6] = *v9;
    ++v9;
    --v10;
  }
  while ( v10 );
  return 1;
}
