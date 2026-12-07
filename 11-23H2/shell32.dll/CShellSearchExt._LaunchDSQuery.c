/*
 * XREFs of ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z
 * Callers:
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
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
      v5 = SHStringFromGUIDW((__int64)a3, (__int64)v9, 39LL);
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
            {
              return (unsigned __int16)LastError | 0x80070000;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
