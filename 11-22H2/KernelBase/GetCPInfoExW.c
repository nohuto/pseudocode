/*
 * XREFs of GetCPInfoExW @ 0x180058200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800045C0 @ 0x1800045C0 (sub_1800045C0.c)
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180058894 @ 0x180058894 (sub_180058894.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall GetCPInfoExW(UINT CodePage, DWORD dwFlags, LPCPINFOEXW lpCPInfoEx)
{
  BOOL v3; // edi
  UINT v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rbp
  unsigned __int16 *v9; // r9
  unsigned int (__fastcall *v10)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW); // rax
  BYTE v11; // r8
  BYTE v12; // cl
  __int64 v13; // rdx
  BYTE *v14; // rcx
  ULONG v16; // ecx
  UINT v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h]

  v17 = CodePage;
  v3 = 0;
  v6 = CodePage;
  if ( byte_180381F88 )
  {
    v16 = 50;
LABEL_21:
    RtlSetLastWin32Error(v16);
    return 0;
  }
  if ( CodePage > 0x4AF && CodePage - 1202 > 0x2A2D && CodePage - 12002 > 0xBB7D )
  {
    v8 = v18;
  }
  else
  {
    v7 = sub_180058894(&v17, dwFlags, lpCPInfoEx);
    v6 = v17;
    v8 = v7;
  }
  if ( v6 >= 0xEA60 || v6 - 1200 <= 1 || v6 - 12000 <= 1 )
    return (unsigned int)sub_1800045C0(v6, (__int64)lpCPInfoEx, 1)
        && (unsigned int)GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4);
  if ( !v8 || (v9 = *(unsigned __int16 **)(v8 + 16)) == 0LL && !*(_QWORD *)(v8 + 8) || !lpCPInfoEx )
  {
    v16 = 87;
    goto LABEL_21;
  }
  if ( dwFlags )
  {
    v16 = 1004;
    goto LABEL_21;
  }
  v10 = *(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v8 + 8);
  if ( v10 )
  {
    if ( v10(v6, 0x20000000LL, 0LL, 0LL, 0LL, 0, lpCPInfoEx) == 1 )
      return 1;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v8 + 8))(
           v6,
           0x10000000LL,
           0LL,
           0LL,
           0LL,
           0,
           lpCPInfoEx) == 1 )
    {
      lpCPInfoEx->CodePage = v6;
      lpCPInfoEx->UnicodeDefaultChar = 63;
      GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4);
      RtlSetLastWin32Error(0);
      return 1;
    }
    return 0;
  }
  lpCPInfoEx->MaxCharSize = v9[1];
  v11 = HIBYTE(v9[2]);
  v12 = v11 != 0 ? *((_BYTE *)v9 + 4) : 0;
  if ( !v11 )
    v11 = *((_BYTE *)v9 + 4);
  v13 = 12LL;
  lpCPInfoEx->DefaultChar[0] = v11;
  lpCPInfoEx->DefaultChar[1] = v12;
  v14 = (BYTE *)(v9 + 6);
  do
  {
    v14[(char *)lpCPInfoEx - (char *)(v9 + 6) + 6] = *v14;
    ++v14;
    --v13;
  }
  while ( v13 );
  lpCPInfoEx->UnicodeDefaultChar = v9[3];
  lpCPInfoEx->CodePage = v6;
  LOBYTE(v3) = (unsigned int)GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4) != 0;
  return v3;
}
