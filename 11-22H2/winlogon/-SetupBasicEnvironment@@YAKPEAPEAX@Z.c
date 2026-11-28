/*
 * XREFs of ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14003B6C0
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14003BA60 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14009E0E0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     _alloca_probe @ 0x140056530 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SetupBasicEnvironment(PWSTR *a1)
{
  unsigned __int32 v2; // ebx
  unsigned int v3; // edi
  const WCHAR *v4; // rbx
  __int64 v5; // rcx
  WCHAR *v6; // rdx
  __int64 v7; // rax
  WCHAR *v8; // r8
  __int64 v9; // r10
  WCHAR v10; // r9
  _UNICODE_STRING *p_Value; // r8
  HKEY hKey; // [rsp+30h] [rbp-30B8h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-30B0h] BYREF
  unsigned int i; // [rsp+3Ch] [rbp-30ACh]
  WCHAR *v16; // [rsp+40h] [rbp-30A8h]
  __int64 v17; // [rsp+48h] [rbp-30A0h]
  _UNICODE_STRING Value; // [rsp+50h] [rbp-3098h] BYREF
  DWORD Type; // [rsp+60h] [rbp-3088h] BYREF
  WCHAR *v20; // [rsp+68h] [rbp-3080h]
  __int64 v21; // [rsp+70h] [rbp-3078h]
  __int64 v22; // [rsp+78h] [rbp-3070h]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-3068h] BYREF
  WCHAR Dst[1032]; // [rsp+90h] [rbp-3058h] BYREF
  WCHAR Data[1032]; // [rsp+8A0h] [rbp-2848h] BYREF
  WCHAR SourceString[4096]; // [rsp+10B0h] [rbp-2038h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hKey);
  if ( !v2 )
  {
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      if ( v3 >= 6 )
      {
        v2 = 0;
        goto LABEL_30;
      }
      cbData = 2050;
      if ( !RegQueryValueExW(hKey, (LPCWSTR)off_1400DF670[2 * v3], 0LL, &Type, (LPBYTE)Data, &cbData)
        && ExpandEnvironmentStringsW(Data, Dst, 0x401u) - 1 <= 0x3FF )
      {
        break;
      }
LABEL_24:
      ++v3;
    }
    if ( a1 )
    {
      v4 = (const WCHAR *)off_1400DF670[2 * v3 + 1];
      if ( *a1 )
      {
        if ( v4 && *v4 && RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)off_1400DF670[2 * v3 + 1]) >= 0 )
        {
          Value.Buffer = SourceString;
          *(_DWORD *)&Value.Length = 0x20000000;
          RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
          if ( Dst[0] )
          {
            if ( CompareStringW(0x7Fu, 1u, v4, -1, L"TEMP", -1) == 2
              || CompareStringW(0x7Fu, 1u, v4, -1, L"TMP", -1) == 2 )
            {
              if ( !GetShortPathNameW(Dst, SourceString, 0x1000u) )
                StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, (const unsigned __int16 *)Dst);
            }
            else
            {
              v5 = 2147483646LL;
              v22 = 2147483646LL;
              v6 = Dst;
              v20 = Dst;
              v7 = 4096LL;
              v21 = 4096LL;
              v8 = SourceString;
              v16 = SourceString;
              v9 = 0LL;
              v17 = 0LL;
              while ( v7 )
              {
                if ( !v5 )
                  goto LABEL_19;
                v10 = *v6;
                if ( !*v6 )
                  goto LABEL_19;
                v20 = ++v6;
                *v8++ = v10;
                v16 = v8;
                v21 = --v7;
                v22 = --v5;
                v17 = ++v9;
              }
              v16 = --v8;
              v17 = v9 - 1;
LABEL_19:
              *v8 = 0;
            }
            if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
              goto LABEL_23;
            p_Value = &Value;
          }
          else
          {
            p_Value = 0LL;
          }
          RtlSetEnvironmentVariable(a1, &DestinationString, p_Value);
        }
      }
    }
LABEL_23:
    SetEnvironmentVariableW((LPCWSTR)off_1400DF670[2 * v3 + 1], Dst);
    goto LABEL_24;
  }
LABEL_30:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
