/*
 * XREFs of CommandLineToArgvW @ 0x18005A020
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     Parse_Cmdline @ 0x18005A148 (Parse_Cmdline.c)
 *     GetModuleFileNameW @ 0x18005A4F0 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

LPWSTR *__stdcall CommandLineToArgvW(LPCWSTR lpCmdLine, int *pNumArgs)
{
  void *v4; // rbx
  bool v5; // zf
  WCHAR *v6; // rsi
  int v7; // edx
  HLOCAL v8; // rax
  ULONG v10; // ecx
  _DWORD v11[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-238h] BYREF

  v11[0] = 0;
  v4 = 0LL;
  if ( !pNumArgs )
  {
    v10 = 87;
    goto LABEL_13;
  }
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v5 = *lpCmdLine == 0;
  v6 = Filename;
  *pNumArgs = 1;
  if ( !v5 )
    LODWORD(v6) = (_DWORD)lpCmdLine;
  Parse_Cmdline((_DWORD)v6, 0, 0, (_DWORD)pNumArgs, (__int64)v11);
  v7 = *pNumArgs;
  if ( *pNumArgs <= 0 || v7 > (int)(((unsigned __int64)(0x7FFFFFFF - v11[0]) >> 3) - 1) )
  {
    v10 = 534;
    goto LABEL_13;
  }
  v8 = LocalAlloc(0x40u, v11[0] + 8LL * (v7 + 1));
  v4 = v8;
  if ( !v8 )
  {
    v10 = 8;
    goto LABEL_13;
  }
  if ( !(unsigned int)Parse_Cmdline(
                        (_DWORD)v6,
                        (_DWORD)v8,
                        (int)v8 + 8 * (*pNumArgs + 1),
                        (_DWORD)pNumArgs,
                        (__int64)v11) )
  {
    LocalFree(v4);
    v10 = 13;
    v4 = 0LL;
LABEL_13:
    RtlSetLastWin32Error(v10);
  }
  return (LPWSTR *)v4;
}
