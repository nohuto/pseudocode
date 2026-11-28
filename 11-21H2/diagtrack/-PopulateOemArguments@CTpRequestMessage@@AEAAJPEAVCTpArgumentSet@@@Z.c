/*
 * XREFs of ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x180167634
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOemArguments(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  bool v5; // cc
  unsigned __int64 v6; // rax
  void *v7; // rsi
  void *v8; // rdi
  DWORD i; // ebx
  unsigned int *v10; // r9
  DWORD cbData; // [rsp+60h] [rbp-20h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-1Ch] BYREF
  DWORD Type; // [rsp+68h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-10h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+B0h] [rbp+30h] BYREF
  int v17; // [rsp+B4h] [rbp+34h]
  DWORD cbMaxValueLen; // [rsp+C0h] [rbp+40h] BYREF
  DWORD cValues; // [rsp+C8h] [rbp+48h] BYREF

  v17 = HIDWORD(this);
  hKey = 0LL;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient\\OEMInfo", 0, 0x101u, &hKey);
  v4 = v3;
  v5 = v3 <= 0;
  if ( v3
    || (v3 = RegQueryInfoKeyW(
               hKey,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               &cValues,
               &cbMaxValueNameLen,
               &cbMaxValueLen,
               0LL,
               0LL),
        v4 = v3,
        v5 = v3 <= 0,
        v3) )
  {
    if ( !v5 )
      v4 = (unsigned __int16)v3 | 0x80070000;
  }
  else if ( cValues )
  {
    v6 = 2LL * ++cbMaxValueNameLen;
    if ( !is_mul_ok(cbMaxValueNameLen, 2uLL) )
      v6 = -1LL;
    v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      cbMaxValueLen += (((_BYTE)cbMaxValueLen + 2) & 1) + 2;
      v8 = operator new[](cbMaxValueLen, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        for ( i = 0; i < cValues; ++i )
        {
          memset_0(v7, 0, 2LL * cbMaxValueNameLen);
          memset_0(v8, 0, cbMaxValueLen);
          cchValueName = cbMaxValueNameLen;
          cbData = cbMaxValueLen;
          if ( !RegEnumValueW(hKey, i, (LPWSTR)v7, &cchValueName, 0LL, &Type, (LPBYTE)v8, &cbData)
            && Type == 1
            && (unsigned int)_o__wcsicmp(v7, L"OEMOptionalInfoId") )
          {
            *((_WORD *)v8 + ((unsigned __int64)cbData >> 1) - 1) = 0;
            CStringMap::AddToken(
              (struct CTpArgumentSet *)((char *)a2 + 8),
              (const wchar_t *)v7,
              (const wchar_t *)v8,
              v10);
          }
        }
        v4 = 0;
      }
      else
      {
        v4 = -2147024882;
      }
      operator delete[](v7);
      if ( v8 )
        operator delete[](v8);
    }
    else
    {
      v4 = -2147024882;
    }
  }
  else
  {
    v4 = 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
