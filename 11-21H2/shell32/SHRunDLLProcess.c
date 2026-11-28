/*
 * XREFs of SHRunDLLProcess @ 0x180263904
 * Callers:
 *     CPL_LaunchRunDLLProcess @ 0x180288464 (CPL_LaunchRunDLLProcess.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     SHExecuteErrorMessageBox @ 0x180317F60 (SHExecuteErrorMessageBox.c)
 */

__int64 __fastcall SHRunDLLProcess(HWND a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v7; // edi
  ULONG fMask; // eax
  unsigned int Error; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v12[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v7 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a1;
    pExecInfo.lpParameters = a2;
    pExecInfo.lpFile = Buffer;
    pExecInfo.nShow = 1;
    if ( a5 )
    {
      pExecInfo.lpVerb = L"runas";
      fMask = pExecInfo.fMask;
    }
    else
    {
      fMask = 1024;
    }
    pExecInfo.fMask = fMask | 0x4000000;
    v7 = ShellExecuteExW(&pExecInfo);
    if ( !v7 && !a5 )
    {
      Error = ResultFromKnownLastError();
      LoadStringW(g_hinst, 0x1041u, v12, 64);
      SHExecuteErrorMessageBox(1LL, pExecInfo.hwnd, Error, v12, pExecInfo.lpFile);
    }
  }
  return v7;
}
