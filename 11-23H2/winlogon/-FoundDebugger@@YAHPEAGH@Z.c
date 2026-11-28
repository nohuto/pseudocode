/*
 * XREFs of ?FoundDebugger@@YAHPEAGH@Z @ 0x1400ABDE8
 * Callers:
 *     Attach @ 0x1400AC204 (Attach.c)
 * Callees:
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     wcsstr_0 @ 0x1400431F9 (wcsstr_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140079E30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_SD @ 0x14007FCB0 (WPP_SF_SD.c)
 *     WPP_SF_L @ 0x1400911DC (WPP_SF_L_ea_1400911DC.c)
 */

_BOOL8 __fastcall FoundDebugger(unsigned __int16 *a1)
{
  BOOL v2; // ebx
  CUser *v3; // rax
  __int64 v4; // rdx
  BYTE *v5; // r9
  DWORD FileAttributesW; // eax
  DWORD v7; // eax
  DWORD Type; // [rsp+34h] [rbp-244h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-240h] BYREF
  DWORD cbData[4]; // [rsp+40h] [rbp-238h] BYREF
  size_t Data[66]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  hKey = 0LL;
  Type = 0;
  if ( !a1 )
    goto LABEL_38;
  *a1 = 0;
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
        if ( wcsstr_0((const wchar_t *)Data, L"ntsd") )
        {
          StringCchCopyW(a1, 0x104uLL, Data);
          FileAttributesW = GetFileAttributesW((LPCWSTR)a1);
          v2 = FileAttributesW != -1;
          if ( FileAttributesW != -1 )
            goto LABEL_38;
        }
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v4 = 10LL;
        v5 = (BYTE *)Data;
      }
      else
      {
        if ( Type != 2 )
          goto LABEL_28;
        if ( !ExpandEnvironmentStringsW((LPCWSTR)Data, (LPWSTR)a1, 0x104u) )
        {
          GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_L(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              13LL,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids);
          }
          goto LABEL_29;
        }
        if ( wcsstr_0((const wchar_t *)Data, L"ntsd") )
        {
          LOBYTE(v2) = GetFileAttributesW((LPCWSTR)a1) != -1;
          if ( v2 )
            goto LABEL_38;
          GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              11LL,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
              (__int64)a1);
          }
          goto LABEL_28;
        }
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_28:
          *a1 = 0;
          goto LABEL_29;
        }
        v4 = 12LL;
        v5 = (BYTE *)a1;
      }
      WPP_SF_S(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids, (__int64)v5);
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
      StringCchCopyW(a1, 0x104uLL, (size_t *)L"C:\\Debuggers\\ntsd.exe");
      v7 = GetFileAttributesW((LPCWSTR)a1);
      v2 = v7 != -1;
      if ( v7 == -1 && ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ntsd.exe", (LPWSTR)a1, 0x104u) <= 0x104 )
        v2 = GetFileAttributesW((LPCWSTR)a1) != -1;
    }
  }
LABEL_38:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
