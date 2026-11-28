/*
 * XREFs of ?_ApplySystemCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18006EFD4
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18006EC30 (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800124A0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplySystemCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        LPCWSTR *a2)
{
  unsigned int v3; // edi
  LSTATUS Value; // ebx
  HKEY v5; // rsi
  DWORD LastError; // ebx
  BYTE *v7; // rax
  BYTE *v8; // r14
  const BYTE *v9; // rcx
  __int64 v10; // rax
  char v11; // r12
  const BYTE *v12; // r15
  unsigned __int64 v13; // r13
  char *v14; // rsi
  const BYTE *v15; // rax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+B0h] [rbp+48h] BYREF
  LPCWSTR *v19; // [rsp+B8h] [rbp+50h]
  int Data; // [rsp+C0h] [rbp+58h] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp+60h] BYREF

  v19 = a2;
  cbData = this;
  v3 = 0;
  hKey = 0LL;
  Value = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( Value )
  {
LABEL_31:
    if ( Value > 0 )
      return (unsigned __int16)Value | 0x80070000;
    else
      return (unsigned int)Value;
  }
  phkResult = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Schemes",
         0,
         0x20019u,
         &phkResult) )
  {
    Data = 1;
    v5 = phkResult;
    if ( phkResult )
    {
      LastError = GetLastError();
      RegCloseKey(v5);
      SetLastError(LastError);
    }
    phkResult = 0LL;
    Value = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors\\Schemes", 0, 0x20019u, &phkResult);
    if ( Value )
      goto LABEL_28;
  }
  else
  {
    Data = 2;
  }
  LODWORD(cbData) = 0;
  Value = RegQueryValueExW(phkResult, a2[2], 0LL, 0LL, 0LL, (LPDWORD)&cbData);
  if ( !Value )
  {
    LODWORD(cbData) = (_DWORD)cbData + 2;
    v7 = (BYTE *)operator new[]((unsigned int)cbData, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *(_WORD *)v7 = 0;
      Value = RegGetValueW(phkResult, 0LL, a2[2], 0x30000004u, 0LL, v7, (LPDWORD)&cbData);
      if ( !Value )
      {
        v9 = (const BYTE *)a2[2];
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)&v9[2 * v10] );
        Value = RegSetValueExW(hKey, 0LL, 0, 1u, v9, 2 * v10 + 2);
        if ( !Value )
        {
          v11 = 0;
          v12 = v8;
          v13 = 0LL;
          do
          {
            v14 = (char *)v12;
            if ( v12 )
            {
              while ( !v11 )
              {
                if ( *(_WORD *)v14 == 44 )
                {
                  *(_WORD *)v14 = 0;
                  break;
                }
                if ( !*(_WORD *)v14 )
                {
                  v11 = 1;
                  break;
                }
                v14 += 2;
                if ( !v14 )
                  break;
              }
            }
            RegSetValueExW(hKey, (LPCWSTR)off_180277C50[v13++], 0, 2u, v12, 2 * ((v14 - (char *)v12) >> 1) + 2);
            v15 = (const BYTE *)(v14 + 2);
            if ( v11 )
              v15 = v12;
            v12 = v15;
          }
          while ( v13 < 15 );
          RegSetValueExW(hKey, L"Scheme Source", 0, 4u, (const BYTE *)&Data, 4u);
          SystemParametersInfoW(0x57u, 0, 0LL, 2u);
          qword_180333838 = (__int64)v19;
        }
      }
      operator delete[](v8);
    }
    else
    {
      Value = 8;
    }
  }
LABEL_28:
  RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( Value )
    goto LABEL_31;
  return v3;
}
