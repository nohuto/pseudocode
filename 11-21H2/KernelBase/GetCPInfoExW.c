/*
 * XREFs of GetCPInfoExW @ 0x180091410
 * Callers:
 *     <none>
 * Callees:
 *     UTFCPInfo @ 0x18000670C (UTFCPInfo.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetStringTableEntry @ 0x18008EC30 (GetStringTableEntry.c)
 *     GET_CP_HASH_NODE @ 0x180091B04 (GET_CP_HASH_NODE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall GetCPInfoExW(UINT CodePage, DWORD dwFlags, LPCPINFOEXW lpCPInfoEx)
{
  UINT v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int16 *v8; // r9
  unsigned int (__fastcall *v9)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW); // rax
  BYTE v10; // r8
  BYTE v11; // cl
  __int64 v12; // rdx
  BYTE *v13; // rcx
  DWORD v15; // ecx
  UINT v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h]

  v16 = CodePage;
  v5 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v15 = 50;
LABEL_25:
    SetLastError_0(v15);
    return 0;
  }
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    v6 = GET_CP_HASH_NODE(&v16, dwFlags, lpCPInfoEx);
    v5 = v16;
    v7 = v6;
  }
  else
  {
    v7 = v17;
  }
  if ( v5 >= 0xEA60 || v5 - 1200 <= 1 || v5 - 12000 <= 1 )
  {
    if ( !(unsigned int)UTFCPInfo(v5, (__int64)lpCPInfoEx, 1) )
      return 0;
    return GetStringTableEntry(v5, lpCPInfoEx->CodePageName, 260, 4) != 0;
  }
  if ( !v7 || (v8 = *(unsigned __int16 **)(v7 + 16)) == 0LL && !*(_QWORD *)(v7 + 8) || !lpCPInfoEx )
  {
    v15 = 87;
    goto LABEL_25;
  }
  if ( dwFlags )
  {
    v15 = 1004;
    goto LABEL_25;
  }
  v9 = *(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v7 + 8);
  if ( v9 )
  {
    if ( v9(v5, 0x20000000LL, 0LL, 0LL, 0LL, 0, lpCPInfoEx) == 1 )
      return 1;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v7 + 8))(
           v5,
           0x10000000LL,
           0LL,
           0LL,
           0LL,
           0,
           lpCPInfoEx) == 1 )
    {
      lpCPInfoEx->CodePage = v5;
      lpCPInfoEx->UnicodeDefaultChar = 63;
      GetStringTableEntry(v5, lpCPInfoEx->CodePageName, 260, 4);
      SetLastError_0(0);
      return 1;
    }
    return 0;
  }
  lpCPInfoEx->MaxCharSize = v8[1];
  v10 = HIBYTE(v8[2]);
  v11 = v10 != 0 ? *((_BYTE *)v8 + 4) : 0;
  if ( !v10 )
    v10 = *((_BYTE *)v8 + 4);
  v12 = 12LL;
  lpCPInfoEx->DefaultChar[0] = v10;
  lpCPInfoEx->DefaultChar[1] = v11;
  v13 = (BYTE *)(v8 + 6);
  do
  {
    v13[(char *)lpCPInfoEx - (char *)(v8 + 6) + 6] = *v13;
    ++v13;
    --v12;
  }
  while ( v12 );
  lpCPInfoEx->UnicodeDefaultChar = v8[3];
  lpCPInfoEx->CodePage = v5;
  return GetStringTableEntry(v5, lpCPInfoEx->CodePageName, 260, 4) != 0;
}
