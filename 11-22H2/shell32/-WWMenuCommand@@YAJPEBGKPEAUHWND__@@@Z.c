/*
 * XREFs of ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18064EAE8
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1803734C0 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??1ShStrW@@QEAA@XZ @ 0x18025C994 (--1ShStrW@@QEAA@XZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180643DE8 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x18064E464 (-AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x18064EC0C (-_InvokeDefaultBrowserSearch@@YAJPEBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18064ED10 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 */

__int64 __fastcall WWMenuCommand(unsigned __int16 *a1, int a2, HWND a3)
{
  signed int appended; // ebx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v12[68]; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v13; // [rsp+118h] [rbp+18h]
  int v14; // [rsp+120h] [rbp+20h]

  appended = -2147467259;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)appended;
        goto LABEL_5;
      }
      return (unsigned int)_InvokeInternetSearchExtension(a1, a3);
    }
    else
    {
      return (unsigned int)_InvokeDefaultBrowserSearch(a1);
    }
  }
LABEL_5:
  v14 = 65;
  v13 = v12;
  v12[0] = 0;
  appended = ShStrW::SetStr((ShStrW *)v12, L"search:query=", 0xFFFFFFFF);
  if ( appended >= 0 )
  {
    appended = AppendSearchParsingNameEscaped(a1, (struct ShStrW *)v12);
    if ( appended >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpFile = v13;
      pExecInfo.cbSize = 112;
      pExecInfo.hwnd = a3;
      pExecInfo.nShow = 1;
      appended = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
  }
  ShStrW::~ShStrW((ShStrW *)v12);
  return (unsigned int)appended;
}
