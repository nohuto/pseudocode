/*
 * XREFs of CommandLineToArgvW @ 0x1800B7020
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Parse_Cmdline @ 0x1800B71D0 (Parse_Cmdline.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

LPWSTR *__stdcall CommandLineToArgvW(LPCWSTR lpCmdLine, int *pNumArgs)
{
  LPWSTR *v4; // rbx
  int DllFullName; // edx
  bool v6; // zf
  _BYTE *v7; // rsi
  int v8; // edx
  LPWSTR *v9; // rax
  ULONG v11; // ecx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING FullDllName; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[528]; // [rsp+50h] [rbp-B0h] BYREF

  v12 = 0;
  v4 = 0LL;
  if ( !pNumArgs )
  {
    v11 = 87;
LABEL_12:
    RtlSetLastWin32Error(v11);
    return v4;
  }
  *(_QWORD *)&FullDllName.Length = 33947648LL;
  FullDllName.Buffer = (PWCH)v14;
  DllFullName = LdrGetDllFullName(0LL, &FullDllName);
  FullDllName.Buffer[(unsigned __int64)FullDllName.Length >> 1] = 0;
  if ( DllFullName < 0 )
    BaseSetLastNTError(DllFullName);
  else
    RtlSetLastWin32Error(0);
  v6 = *lpCmdLine == 0;
  v7 = v14;
  *pNumArgs = 1;
  if ( !v6 )
    LODWORD(v7) = (_DWORD)lpCmdLine;
  Parse_Cmdline((_DWORD)v7, 0, 0, (_DWORD)pNumArgs, (__int64)&v12);
  v8 = *pNumArgs;
  if ( *pNumArgs <= 0 || v8 > (int)(((unsigned __int64)(0x7FFFFFFF - v12) >> 3) - 1) )
  {
    v11 = 534;
    goto LABEL_12;
  }
  v9 = (LPWSTR *)LocalAlloc(0x40u, v12 + 8LL * (v8 + 1));
  v4 = v9;
  if ( !v9 )
  {
    v11 = 8;
    goto LABEL_12;
  }
  if ( !(unsigned int)Parse_Cmdline(
                        (_DWORD)v7,
                        (_DWORD)v9,
                        (int)v9 + 8 * (*pNumArgs + 1),
                        (_DWORD)pNumArgs,
                        (__int64)&v12) )
  {
    LocalFree(v4);
    v11 = 13;
    v4 = 0LL;
    goto LABEL_12;
  }
  return v4;
}
