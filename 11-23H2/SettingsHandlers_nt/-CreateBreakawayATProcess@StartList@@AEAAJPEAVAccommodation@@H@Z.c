/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1802297A4
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18022B7B0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180090B64 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1802288F8 (-IsRunning@Accommodation@@QEAAHXZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x1802291C0 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 */

__int64 __fastcall StartList::CreateBreakawayATProcess(StartList *this, struct Accommodation *a2, int a3)
{
  char *v6; // rdi
  DWORD v7; // eax
  signed int LastError; // eax
  unsigned int v9; // r14d
  unsigned __int64 v10; // rax
  char *v11; // rdi
  const WCHAR *v12; // rcx
  const wchar_t *v13; // rax
  size_t v14; // rdx
  WCHAR *v15; // rdi
  int v16; // r15d
  _PROC_THREAD_ATTRIBUTE_LIST *v17; // rsi
  HWND ShellWindow; // rax
  SIZE_T v19; // rsi
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v21; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v23; // rcx
  HANDLE v24; // rax
  ULONG_PTR Size; // [rsp+58h] [rbp-69h] BYREF
  HANDLE Value; // [rsp+60h] [rbp-61h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-59h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-39h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v29; // [rsp+F0h] [rbp+2Fh]
  void *Block; // [rsp+128h] [rbp+67h] BYREF
  LPWSTR lpDst; // [rsp+140h] [rbp+7Fh] BYREF

  Block = this;
  if ( (unsigned int)Accommodation::IsRunning(a2) )
    return 0LL;
  Block = 0LL;
  if ( StringCchLengthW((const unsigned __int16 *)StartList::_atBrokerExe, 0x7FFFFFFFuLL, (unsigned __int64 *)&Block) >= 0 )
  {
    v6 = (char *)Block + 260;
    if ( (char *)Block + 260 >= Block )
    {
      lpDst = 0LL;
      if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)Block + 260) )
      {
        v7 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, lpDst, (DWORD)v6);
        if ( !v7 )
        {
          LastError = GetLastError();
          v9 = LastError;
          if ( LastError > 0 )
            v9 = (unsigned __int16)LastError | 0x80070000;
          goto LABEL_23;
        }
        if ( v7 > (unsigned __int64)v6 )
        {
          v9 = -2147024774;
LABEL_23:
          free(lpDst);
          return v9;
        }
        v10 = (unsigned __int64)(v6 + 22);
        if ( v6 + 22 >= v6 )
        {
          v11 = v6 + 282;
          if ( v10 + 260 >= v10 )
          {
            Block = 0LL;
            if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, v10 + 260) )
            {
              free(Block);
              goto LABEL_15;
            }
            v12 = L"/launchnarratorhome";
            v13 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 85) )
              v12 = &pszDefault;
            if ( !*((_BYTE *)a2 + 84) )
              v13 = (const wchar_t *)&pszDefault;
            v14 = (size_t)v11;
            v15 = (WCHAR *)Block;
            if ( StringCchPrintfW(
                   (unsigned __int16 *)Block,
                   v14,
                   (size_t *)L"%s /start %s %s %s",
                   lpDst,
                   *(_QWORD *)a2,
                   v13,
                   v12) >= 0 )
            {
              memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
              StartupInfo.cb = 112;
              v16 = 0;
              Size = 0LL;
              v17 = 0LL;
              v9 = 0;
              if ( a3 )
              {
                Value = 0LL;
                ShellWindow = GetShellWindow();
                if ( ShellWindow )
                {
                  if ( GetWindowThreadProcessId(ShellWindow, (LPDWORD)&Block) )
                  {
                    Value = OpenProcess(0x80u, 0, (DWORD)Block);
                    if ( Value )
                    {
                      InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                      v19 = Size;
                      ProcessHeap = GetProcessHeap();
                      v21 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, v19);
                      v17 = v21;
                      if ( v21 )
                      {
                        if ( InitializeProcThreadAttributeList(v21, 1u, 0, &Size) )
                        {
                          v16 = 1;
                          updated = UpdateProcThreadAttribute(v17, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
                          v23 = v29;
                          if ( updated )
                            v23 = v17;
                          v29 = v23;
                        }
                      }
                    }
                  }
                }
              }
              if ( CreateProcessW(lpDst, v15, 0LL, 0LL, 0, 0x1080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
              {
                CloseHandle(ProcessInformation.hProcess);
                CloseHandle(ProcessInformation.hThread);
              }
              else
              {
                v9 = -2147467259;
              }
              if ( v16 )
                DeleteProcThreadAttributeList(v17);
              if ( v17 )
              {
                v24 = GetProcessHeap();
                HeapFree(v24, 0, v17);
              }
              free(v15);
              goto LABEL_23;
            }
            free(v15);
          }
        }
        v9 = -2147467259;
        goto LABEL_23;
      }
LABEL_15:
      v9 = -2147024882;
      goto LABEL_23;
    }
  }
  return 2147500037LL;
}
