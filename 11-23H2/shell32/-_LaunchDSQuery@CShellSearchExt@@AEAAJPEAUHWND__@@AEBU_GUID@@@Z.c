/*
 * XREFs of ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18049C094
 * Callers:
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049BE60 (-InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall CShellSearchExt::_LaunchDSQuery(CShellSearchExt *this, HWND a2, const struct _GUID *a3)
{
  int v5; // ebx
  signed int LastError; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[264]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v11[264]; // [rsp+2F0h] [rbp+1F0h] BYREF

  Buffer[0] = 0;
  v5 = -2147467259;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
    {
      v5 = SHStringFromGUIDW(a3, v9, 39LL);
      if ( v5 >= 0 )
      {
        v5 = StringCchPrintfW(v11, 260LL, L"dsquery.dll, OpenQueryWindow %s", v9);
        if ( v5 >= 0 )
        {
          memset_0(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = Buffer;
          pExecInfo.hwnd = a2;
          pExecInfo.lpParameters = v11;
          pExecInfo.lpDirectory = &pszStart;
          pExecInfo.nShow = 1;
          if ( !ShellExecuteExW(&pExecInfo) )
          {
            LastError = GetLastError();
            v5 = LastError;
            if ( LastError > 0 )
              return (unsigned __int16)LastError | 0x80070000;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
