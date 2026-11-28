/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801FA274
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1801F9028 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartList::CreateBreakawayATProcess(StartList *this, struct Accommodation *a2, int a3)
{
  int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  __int64 v9; // r9
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  size_t v16; // rcx
  const unsigned __int16 *v17; // rcx
  WCHAR *v19; // rax
  WCHAR *v20; // rdi
  DWORD v21; // eax
  signed int LastError; // eax
  unsigned int v23; // ebx
  unsigned __int64 v24; // rsi
  size_t v25; // rcx
  void *v26; // rbx
  const WCHAR *v27; // rcx
  const wchar_t *v28; // rax
  int v29; // r15d
  _PROC_THREAD_ATTRIBUTE_LIST *v30; // rsi
  unsigned int v31; // r14d
  HWND ShellWindow; // rax
  SIZE_T v33; // rsi
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v35; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v37; // rcx
  HANDLE v38; // rax
  HANDLE hObject; // [rsp+58h] [rbp-B0h] BYREF
  ULONG_PTR Size; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Value; // [rsp+68h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-98h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v44; // [rsp+F0h] [rbp-18h]
  UINT pvParam; // [rsp+F8h] [rbp-10h] BYREF
  int v46; // [rsp+FCh] [rbp-Ch]

  v5 = 0;
  if ( wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting") )
  {
    v17 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    if ( !*((_DWORD *)v17 - 4) || !(unsigned int)Accommodation::FindProcess(v17, &hObject) )
      goto LABEL_12;
    CloseHandle(hObject);
    return 0LL;
  }
  v6 = _o__wtoi(*((_QWORD *)a2 + 3));
  if ( v6 < 0x16 )
  {
    v7 = 32LL * v6;
    v8 = *(unsigned __int16 **)((char *)&SystemSettings::_systemSetting + v7);
    v9 = *(_QWORD *)a2 - (_QWORD)v8;
    do
    {
      v10 = *(unsigned __int16 *)((char *)v8 + v9);
      v11 = *v8 - v10;
      if ( v11 )
        break;
      ++v8;
    }
    while ( v10 );
    if ( !v11
      && *(_DWORD *)((char *)&SystemSettings::_systemSetting + v7 + 16) == 2
      && (pvParam = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v7 + 20),
          SystemParametersInfoW(*(_DWORD *)((char *)&SystemSettings::_systemSetting + v7 + 8), pvParam, &pvParam, 0)) )
    {
      v5 = v46 & 1;
    }
    else
    {
      v5 = 0;
    }
  }
  if ( v5 )
    return 0LL;
LABEL_12:
  v12 = 0x7FFFFFFFLL;
  v13 = StartList::_atBrokerExe;
  do
  {
    if ( !*v13 )
      break;
    ++v13;
    --v12;
  }
  while ( v12 );
  v14 = (0x7FFFFFFF - v12) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64);
  if ( !v12 )
    return 2147500037LL;
  v15 = v14 + 260;
  if ( v14 + 260 < v14 )
    return 2147500037LL;
  if ( v14 == -260LL )
  {
    v16 = 0LL;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v15 < 2 )
    {
LABEL_64:
      free(0LL);
      return 2147942414LL;
    }
    v16 = 2 * v15;
  }
  v19 = (WCHAR *)malloc(v16);
  v20 = v19;
  if ( !v19 )
    goto LABEL_64;
  v21 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, v19, v15);
  if ( !v21 )
  {
    LastError = GetLastError();
    v23 = LastError;
    if ( LastError > 0 )
      v23 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_45;
  }
  if ( v21 > v15 )
  {
    v23 = -2147024774;
LABEL_45:
    free(v20);
    return v23;
  }
  if ( v15 + 22 < v15 || (v24 = v15 + 282, v15 + 282 < v15 + 22) )
  {
LABEL_44:
    v23 = -2147467259;
    goto LABEL_45;
  }
  if ( v15 == -282LL )
  {
    v25 = 0LL;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v24 < 2 )
    {
LABEL_63:
      free(0LL);
      v23 = -2147024882;
      goto LABEL_45;
    }
    v25 = 2 * v24;
  }
  v26 = malloc(v25);
  if ( !v26 )
    goto LABEL_63;
  v27 = L"/launchnarratorhome";
  if ( !*((_BYTE *)a2 + 85) )
    v27 = &pszDefault;
  v28 = L"/hardwarebuttonlaunch";
  if ( !*((_BYTE *)a2 + 84) )
    v28 = (const wchar_t *)&pszDefault;
  if ( (int)StringCchPrintfW((wchar_t *)v26, v24, L"%s /start %s %s %s", v20, *(_QWORD *)a2, v28, v27) < 0 )
  {
    free(v26);
    goto LABEL_44;
  }
  memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
  StartupInfo.cb = 112;
  v29 = 0;
  v30 = 0LL;
  Size = 0LL;
  v31 = 0;
  if ( a3 )
  {
    Value = 0LL;
    ShellWindow = GetShellWindow();
    if ( ShellWindow )
    {
      if ( GetWindowThreadProcessId(ShellWindow, (LPDWORD)&hObject) )
      {
        Value = OpenProcess(0x80u, 0, (DWORD)hObject);
        if ( Value )
        {
          InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
          v33 = Size;
          ProcessHeap = GetProcessHeap();
          v35 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, v33);
          v30 = v35;
          if ( v35 )
          {
            if ( InitializeProcThreadAttributeList(v35, 1u, 0, &Size) )
            {
              v29 = 1;
              updated = UpdateProcThreadAttribute(v30, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
              v37 = v44;
              if ( updated )
                v37 = v30;
              v44 = v37;
            }
          }
        }
      }
    }
  }
  if ( CreateProcessW(v20, (LPWSTR)v26, 0LL, 0LL, 0, 0x1080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    CloseHandle(ProcessInformation.hProcess);
    CloseHandle(ProcessInformation.hThread);
  }
  else
  {
    v31 = -2147467259;
  }
  if ( v29 )
    DeleteProcThreadAttributeList(v30);
  if ( v30 )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v30);
  }
  free(v26);
  free(v20);
  return v31;
}
