/*
 * XREFs of sub_1800A7214 @ 0x1800A7214
 * Callers:
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 * Callees:
 *     sub_18000DB80 @ 0x18000DB80 (sub_18000DB80.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800A7558 @ 0x1800A7558 (sub_1800A7558.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A7214(__int64 a1, __int64 a2)
{
  int v3; // edi
  int v4; // eax
  __int64 v5; // r9
  LSTATUS v6; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // [rsp+38h] [rbp-48h]
  int v11; // [rsp+50h] [rbp-30h] BYREF
  HKEY v12; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v12 = 0LL;
  *(_QWORD *)Data = a1;
  sub_18001AA0C(&v12, 0LL);
  v3 = sub_1800A7558(*(PCWSTR *)(a2 + 16));
  if ( v3 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      538,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v3,
      "GetUserKey create %ws %ws",
      *(_QWORD *)(a2 + 16),
      *(_QWORD *)(a2 + 24));
    if ( v12 )
      RegCloseKey(v12);
    return (unsigned int)v3;
  }
  else
  {
    v11 = 0;
    hKey = 0LL;
    sub_18001AA0C(&hKey, 0LL);
    v4 = RegCreateKeyExInternalW(
           (__int64)v12,
           *(const WCHAR **)(a2 + 24),
           0,
           0LL,
           0,
           0xF003Fu,
           0LL,
           &hKey,
           (__int64)&v11,
           0LL);
    v5 = *(_QWORD *)(a2 + 16);
    if ( v4 )
    {
      LODWORD(v10) = v11;
      v8 = sub_180015AB8(
             (int)retaddr,
             544,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             v4,
             "RegCreateKeyEx %ws %ws %u",
             v5,
             *(_QWORD *)(a2 + 24),
             v10);
    }
    else
    {
      sub_18000DB80(
        (int)retaddr,
        547,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        -2147024713,
        v11 == 2,
        (__int64)"RegCreateKeyEx %ws %ws",
        v5,
        *(_QWORD *)(a2 + 24));
      v6 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, Data, 8u);
      if ( !v6 )
      {
        if ( hKey )
          RegCloseKey(hKey);
        if ( v12 )
          RegCloseKey(v12);
        return 0LL;
      }
      v8 = sub_180015AB8(
             (int)retaddr,
             556,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             v6,
             "RegSetValueExW %ws %ws %I64u",
             *(_QWORD *)(a2 + 24),
             *(_QWORD *)(a2 + 16),
             *(_QWORD *)Data);
    }
    v9 = v8;
    if ( hKey )
      RegCloseKey(hKey);
    if ( v12 )
      RegCloseKey(v12);
    return v9;
  }
}
