/*
 * XREFs of ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802D56F8
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800D1A10 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall CPL_RelaunchOppositeArchitecture(const unsigned __int16 *a1, WORD a2, int a3)
{
  unsigned int v5; // esi
  const WCHAR *v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  WCHAR *v13; // rbx
  HWND v14; // rcx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v18[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v19; // [rsp+F0h] [rbp-10h]
  __int128 v20; // [rsp+100h] [rbp+0h]
  __int64 v21; // [rsp+110h] [rbp+10h]
  wchar_t v22; // [rsp+118h] [rbp+18h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[520]; // [rsp+330h] [rbp+230h] BYREF

  v5 = 0;
  if ( GetSystemWow64DirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    v7 = L"rundll32.exe";
    if ( !a3 )
      v7 = L"RunLegacyCplElevated.exe";
    if ( PathCchCombine(pszPathOut, 0x208uLL, Buffer, v7) >= 0 )
    {
      v22 = aSSShell32Dll44[28];
      v8 = -1LL;
      *(_OWORD *)v18 = *(_OWORD *)L"\"%s\" \"%s\\shell32.dll\",#44 %s";
      v9 = -1LL;
      v19 = *(_OWORD *)L"\\shell32.dll\",#44 %s";
      v20 = *(_OWORD *)L".dll\",#44 %s";
      v21 = *(_QWORD *)L"4 %s";
      do
        ++v9;
      while ( a1[v9] );
      v10 = -1LL;
      do
        ++v10;
      while ( pszPathOut[v10] );
      v11 = v10 + v9;
      do
        ++v8;
      while ( Buffer[v8] );
      v12 = v11 + v8 + 29;
      v13 = (WCHAR *)LocalAlloc(0x40u, 2 * v12);
      if ( v13 )
      {
        if ( (int)StringCchPrintfW(v13, v12, v18, pszPathOut, Buffer, a1) >= 0 )
        {
          memset_0(&StartupInfo, 0, sizeof(StartupInfo));
          StartupInfo.cb = 104;
          StartupInfo.wShowWindow = a2;
          StartupInfo.dwFlags = 1;
          v5 = CreateProcessW(pszPathOut, v13, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
          if ( v5 )
          {
            SHProcessMessagesUntilEvent(v14, ProcessInformation.hProcess, 0xFFFFFFFF);
            CloseHandle(ProcessInformation.hProcess);
            CloseHandle(ProcessInformation.hThread);
          }
        }
        LocalFree(v13);
      }
    }
  }
  return v5;
}
