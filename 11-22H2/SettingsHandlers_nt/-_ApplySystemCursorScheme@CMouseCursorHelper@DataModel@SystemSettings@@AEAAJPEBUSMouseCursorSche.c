/*
 * XREFs of ?_ApplySystemCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18006E89C
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18006E5C0 (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000CE9C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplySystemCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  unsigned int v2; // ebx
  LSTATUS Value; // edi
  const WCHAR *v5; // rdx
  BYTE *v6; // rax
  BYTE *v7; // r14
  const BYTE *v8; // rcx
  __int64 v9; // rax
  char v10; // r15
  const BYTE *v11; // r12
  unsigned __int64 v12; // r13
  char *i; // rsi
  const BYTE *v14; // rax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+B0h] [rbp+48h] BYREF
  const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *v18; // [rsp+B8h] [rbp+50h]
  int Data; // [rsp+C0h] [rbp+58h] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp+60h] BYREF

  v18 = a2;
  cbData = this;
  v2 = 0;
  hKey = 0LL;
  Value = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( !Value )
  {
    phkResult = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Schemes",
           0,
           0x20019u,
           &phkResult) )
    {
      Data = 1;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      Value = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors\\Schemes", 0, 0x20019u, &phkResult);
      if ( Value )
        goto LABEL_26;
    }
    else
    {
      Data = 2;
    }
    v5 = (const WCHAR *)*((_QWORD *)a2 + 2);
    LODWORD(cbData) = 0;
    Value = RegQueryValueExW(phkResult, v5, 0LL, 0LL, 0LL, (LPDWORD)&cbData);
    if ( !Value )
    {
      LODWORD(cbData) = (_DWORD)cbData + 2;
      v6 = (BYTE *)operator new[]((unsigned int)cbData, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        *(_WORD *)v6 = 0;
        Value = RegGetValueW(phkResult, 0LL, *((LPCWSTR *)a2 + 2), 0x30000004u, 0LL, v6, (LPDWORD)&cbData);
        if ( !Value )
        {
          v8 = (const BYTE *)*((_QWORD *)a2 + 2);
          v9 = -1LL;
          do
            ++v9;
          while ( *(_WORD *)&v8[2 * v9] );
          Value = RegSetValueExW(hKey, 0LL, 0, 1u, v8, 2 * v9 + 2);
          if ( !Value )
          {
            v10 = 0;
            v11 = v7;
            v12 = 0LL;
            do
            {
              for ( i = (char *)v11; i && !v10; i += 2 )
              {
                if ( *(_WORD *)i == 44 )
                {
                  *(_WORD *)i = 0;
                  break;
                }
                if ( !*(_WORD *)i )
                {
                  v10 = 1;
                  break;
                }
              }
              RegSetValueExW(hKey, (LPCWSTR)off_1802AB8E0[v12++], 0, 2u, v11, 2 * ((i - (char *)v11) >> 1) + 2);
              v14 = (const BYTE *)(i + 2);
              if ( v10 )
                v14 = v11;
              v11 = v14;
            }
            while ( v12 < 15 );
            RegSetValueExW(hKey, L"Scheme Source", 0, 4u, (const BYTE *)&Data, 4u);
            SystemParametersInfoW(0x57u, 0, 0LL, 2u);
            qword_180384118 = (__int64)v18;
          }
        }
        operator delete[](v7);
      }
      else
      {
        Value = 8;
      }
    }
LABEL_26:
    RegCloseKey(hKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    if ( !Value )
      return v2;
  }
  if ( Value > 0 )
    return (unsigned __int16)Value | 0x80070000;
  else
    return (unsigned int)Value;
}
