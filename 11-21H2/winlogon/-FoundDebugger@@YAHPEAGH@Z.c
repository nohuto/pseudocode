/*
 * XREFs of ?FoundDebugger@@YAHPEAGH@Z @ 0x140094478
 * Callers:
 *     Attach @ 0x140094894 (Attach.c)
 * Callees:
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     wcsstr_0 @ 0x14003C609 (wcsstr_0.c)
 *     WPP_SF_SD @ 0x140067A90 (WPP_SF_SD.c)
 *     WPP_SF_L @ 0x1400795D0 (WPP_SF_L_ea_1400795D0.c)
 */

_BOOL8 __fastcall FoundDebugger(char *a1)
{
  BOOL v2; // ebx
  char v3; // al
  CUser *v4; // rax
  __int64 v5; // rdx
  DWORD LastError; // eax
  DWORD FileAttributesW; // eax
  DWORD v8; // eax
  DWORD Type; // [rsp+34h] [rbp-244h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-240h] BYREF
  DWORD cbData[4]; // [rsp+40h] [rbp-238h] BYREF
  wchar_t Data[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  hKey = 0LL;
  Type = 0;
  if ( !a1 )
    goto LABEL_38;
  *(_WORD *)a1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AeDebug",
          0,
          0x20019u,
          &hKey) )
  {
    cbData[0] = 520;
    if ( !RegQueryValueExW(hKey, L"BpidDebugger", 0LL, &Type, (LPBYTE)Data, cbData) )
    {
      if ( Type == 1 )
      {
        if ( wcsstr_0(Data, L"ntsd") )
        {
          StringCchCopyW(a1, 260LL, (char *)Data);
          FileAttributesW = GetFileAttributesW((LPCWSTR)a1);
          v2 = FileAttributesW != -1;
          if ( FileAttributesW != -1 )
            goto LABEL_38;
        }
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 10LL;
      }
      else
      {
        if ( Type != 2 )
          goto LABEL_28;
        if ( !ExpandEnvironmentStringsW((LPCWSTR)Data, (LPWSTR)a1, 0x104u) )
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_L(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              13LL,
              &WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
              LastError);
          }
          goto LABEL_29;
        }
        if ( wcsstr_0(Data, L"ntsd") )
        {
          LOBYTE(v2) = GetFileAttributesW((LPCWSTR)a1) != -1;
          if ( v2 )
            goto LABEL_38;
          v3 = GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              11,
              (unsigned int)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
              (_DWORD)a1,
              v3);
          }
          goto LABEL_28;
        }
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_28:
          *(_WORD *)a1 = 0;
          goto LABEL_29;
        }
        v5 = 12LL;
      }
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids);
      goto LABEL_28;
    }
  }
LABEL_29:
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\Debuggers\\ntsd.exe", (LPWSTR)a1, 0x104u) <= 0x104 )
    v2 = GetFileAttributesW((LPCWSTR)a1) != -1;
  if ( !v2 )
  {
    if ( ExpandEnvironmentStringsW(L"%SystemDrive%\\Debuggers\\ntsd.exe", (LPWSTR)a1, 0x104u) <= 0x104 )
      v2 = GetFileAttributesW((LPCWSTR)a1) != -1;
    if ( !v2 )
    {
      StringCchCopyW(a1, 260LL, (char *)L"C:\\Debuggers\\ntsd.exe");
      v8 = GetFileAttributesW((LPCWSTR)a1);
      v2 = v8 != -1;
      if ( v8 == -1 && ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ntsd.exe", (LPWSTR)a1, 0x104u) <= 0x104 )
        v2 = GetFileAttributesW((LPCWSTR)a1) != -1;
    }
  }
LABEL_38:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
