/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x18027BC38
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800595CC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x18027AE24 (-IsRunning@Accommodation@@QEAAHXZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18027B648 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x18027C3C0 (-GetShellProcessHandle@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall StartList::CreateBreakawayATProcess(WCHAR *this, struct Accommodation *a2, int a3)
{
  LPWSTR v6; // rdi
  LPWSTR v7; // rdx
  DWORD v8; // eax
  signed int LastError; // eax
  unsigned int v10; // r14d
  unsigned __int64 v11; // rax
  LPWSTR v12; // rdi
  const WCHAR *v13; // r8
  const WCHAR *v14; // rcx
  const wchar_t *v15; // rax
  __int64 v16; // rdx
  WCHAR *v17; // rdi
  unsigned int v18; // ecx
  int v19; // r15d
  _PROC_THREAD_ATTRIBUTE_LIST *v20; // rsi
  SIZE_T v21; // rsi
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v23; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v25; // rcx
  HANDLE v26; // rax
  ULONG_PTR Size; // [rsp+58h] [rbp-69h] BYREF
  void *Value; // [rsp+60h] [rbp-61h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-59h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-39h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v31; // [rsp+F0h] [rbp+2Fh]
  LPWSTR lpDst; // [rsp+128h] [rbp+67h] BYREF
  void *Block; // [rsp+140h] [rbp+7Fh] BYREF

  lpDst = this;
  if ( (unsigned int)Accommodation::IsRunning(a2) )
    return 0LL;
  lpDst = 0LL;
  if ( (int)StringCchLengthW(
              (const unsigned __int16 *)StartList::_atBrokerExe,
              0x7FFFFFFFLL,
              (unsigned __int64 *)&lpDst) >= 0 )
  {
    v6 = lpDst + 130;
    if ( lpDst + 130 >= lpDst )
    {
      v7 = lpDst + 130;
      lpDst = 0LL;
      if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v7) )
      {
        v8 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, lpDst, (DWORD)v6);
        if ( !v8 )
        {
          LastError = GetLastError();
          v10 = LastError;
          if ( LastError > 0 )
            v10 = (unsigned __int16)LastError | 0x80070000;
          goto LABEL_25;
        }
        if ( v8 > (unsigned __int64)v6 )
        {
          v10 = -2147024774;
LABEL_25:
          free(lpDst);
          return v10;
        }
        v11 = (unsigned __int64)(v6 + 11);
        if ( v6 + 11 >= v6 )
        {
          v12 = v6 + 141;
          if ( v11 + 260 >= v11 )
          {
            Block = 0LL;
            if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, v11 + 260) )
            {
              free(Block);
              goto LABEL_15;
            }
            v13 = L"/launchnarratorhome";
            if ( !*((_BYTE *)a2 + 85) )
              v13 = &LocaleName;
            v14 = L"/launchnarratorupdates";
            v15 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 86) )
              v14 = &LocaleName;
            if ( !*((_BYTE *)a2 + 84) )
              v15 = (const wchar_t *)&LocaleName;
            v16 = (__int64)v12;
            v17 = (WCHAR *)Block;
            if ( (int)StringCchPrintfW(
                        (wchar_t *)Block,
                        v16,
                        L"%s /start %s %s %s %s",
                        lpDst,
                        *(_QWORD *)a2,
                        v15,
                        v14,
                        v13) >= 0 )
            {
              memset(&ProcessInformation, 0, sizeof(ProcessInformation));
              memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
              StartupInfo.cb = 112;
              v19 = 0;
              Value = 0LL;
              v20 = 0LL;
              Size = 0LL;
              v10 = 0;
              if ( a3 )
              {
                if ( (int)GetShellProcessHandle(v18, &Value) >= 0 )
                {
                  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                  v21 = Size;
                  ProcessHeap = GetProcessHeap();
                  v23 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, v21);
                  v20 = v23;
                  if ( v23 )
                  {
                    if ( InitializeProcThreadAttributeList(v23, 1u, 0, &Size) )
                    {
                      v19 = 1;
                      updated = UpdateProcThreadAttribute(v20, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
                      v25 = v31;
                      if ( updated )
                        v25 = v20;
                      v31 = v25;
                    }
                  }
                }
              }
              if ( CreateProcessW(lpDst, v17, 0LL, 0LL, 0, 0x1080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
              {
                CloseHandle(ProcessInformation.hProcess);
                CloseHandle(ProcessInformation.hThread);
              }
              else
              {
                v10 = -2147467259;
              }
              if ( v19 )
                DeleteProcThreadAttributeList(v20);
              if ( v20 )
              {
                v26 = GetProcessHeap();
                HeapFree(v26, 0, v20);
              }
              free(v17);
              goto LABEL_25;
            }
            free(v17);
          }
        }
        v10 = -2147467259;
        goto LABEL_25;
      }
LABEL_15:
      v10 = -2147024882;
      goto LABEL_25;
    }
  }
  return 2147500037LL;
}
