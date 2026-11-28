/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801AD2EC
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18019CE80 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801AAED4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801AB1E4 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801AB440 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801AC3DC (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801AC470 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x1801AC85C (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801AD920 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801AFBB0 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadTemplate(
        CTemplateDownloader *this,
        PCWSTR pszMore,
        __int64 dwMilliseconds,
        const unsigned __int16 *a4)
{
  DWORD v4; // r13d
  CTemplateDownloadTask *v7; // rbx
  __int64 v8; // rdi
  int FilePathForDownloadedTemplate; // esi
  __int64 v10; // rdx
  bool v11; // di
  unsigned __int16 **v12; // r8
  int v13; // eax
  WCHAR *v14; // r15
  char v15; // r13
  const unsigned __int16 *v16; // r8
  __int64 v17; // rdi
  void *v18; // r8
  __int64 v19; // rdx
  __int64 *v20; // rcx
  const unsigned __int16 *v21; // rbx
  char v23[8]; // [rsp+30h] [rbp-79h] BYREF
  CTemplateDownloadTask *v24; // [rsp+38h] [rbp-71h] BYREF
  DWORD v25; // [rsp+40h] [rbp-69h]
  _FILETIME v26; // [rsp+48h] [rbp-61h] BYREF
  _FILETIME v27; // [rsp+50h] [rbp-59h] BYREF
  _FILETIME v28; // [rsp+58h] [rbp-51h] BYREF
  const unsigned __int16 *v29; // [rsp+60h] [rbp-49h] BYREF
  struct IConnectedSearchLogger *v30; // [rsp+68h] [rbp-41h] BYREF
  struct CConnectedSearchTransport *v31; // [rsp+70h] [rbp-39h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-29h] BYREF
  __int64 v34; // [rsp+88h] [rbp-21h]
  __int64 v35; // [rsp+90h] [rbp-19h]
  RTL_SRWLOCK *v36; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int64 v37; // [rsp+A0h] [rbp-9h]
  _BYTE v38[16]; // [rsp+A8h] [rbp-1h] BYREF

  v4 = dwMilliseconds;
  v25 = dwMilliseconds;
  v28 = (_FILETIME)pszMore;
  v29 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadEnter,
      dwMilliseconds,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = 0LL;
  v26 = SystemTimeAsFileTime;
  v24 = 0LL;
  v37 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  v8 = 0LL;
  v36 = (RTL_SRWLOCK *)((char *)this + 168);
  if ( *((_QWORD *)this + 39) )
  {
    while ( !CTemplateDownloadTask::Contains(*(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v8), pszMore) )
    {
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 39) )
        goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v24, (__int64 *)(*((_QWORD *)this + 38) + 8 * v8));
    v7 = v24;
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v36);
  if ( v7 )
    goto LABEL_42;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    (__int64 *)&v26,
                                    (const unsigned __int16 **)&v28);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 21);
    v31 = 0LL;
    v27 = v26;
    v30 = (CTemplateDownloader *)((char *)this + 168);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
    v11 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                          (_QWORD *)this + 42,
                          v10,
                          (__int64)&v27,
                          (unsigned __int64 *)&v31) != -2147319765;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v30);
    if ( !v11 )
    {
      pszPath = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v34 = -1LL;
      v35 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        pszMore,
                                        (const unsigned __int16 *)&pszPath,
                                        v12);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        v30 = (struct IConnectedSearchLogger *)*((_QWORD *)this + 5);
        v23[0] = 1;
        v27.dwLowDateTime = _InterlockedIncrement((volatile signed __int32 *)this + 6);
        v31 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
        v13 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool,unsigned short const * &,IConnectedSearchLogger *>(
                &v24,
                &v31,
                (unsigned int *)&v27,
                v23,
                &v29,
                &v30);
        v7 = v24;
        FilePathForDownloadedTemplate = v13;
        if ( v13 >= 0 )
        {
          v14 = (WCHAR *)v28;
          v15 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v24, *(WCHAR **)&v28);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)this + 21);
            v17 = 0LL;
            v30 = (CTemplateDownloader *)((char *)this + 168);
            if ( *((_QWORD *)this + 39) )
            {
              while ( !CTemplateDownloadTask::Contains(
                         *(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v17),
                         v14) )
              {
                if ( (unsigned __int64)++v17 >= *((_QWORD *)this + 39) )
                  goto LABEL_18;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(
                (__int64 *)&v24,
                (__int64 *)(*((_QWORD *)this + 38) + 8 * v17));
              v7 = v24;
              v15 = 1;
            }
            else
            {
LABEL_18:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                                (CTemplateDownloader *)((char *)this + 272),
                                                (struct CSimpleCaseInsensitiveOrdinalStringArray *)v14,
                                                v16);
              if ( FilePathForDownloadedTemplate >= 0 )
              {
                FilePathForDownloadedTemplate = 0;
                v19 = *((_QWORD *)this + 39);
                if ( v19 != *((_QWORD *)this + 41)
                  || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                        (__int64)this + 304,
                                                        v19 + 1,
                                                        v18),
                      FilePathForDownloadedTemplate >= 0) )
                {
                  v20 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
                  if ( v20 )
                  {
                    *v20 = (__int64)v7;
                    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v20);
                  }
                }
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v30);
            if ( FilePathForDownloadedTemplate >= 0 && !v15 )
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(this, v7);
          }
          v4 = v25;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    if ( v7 )
    {
LABEL_42:
      if ( WaitForSingleObject(*((HANDLE *)v7 + 8), v4) )
        FilePathForDownloadedTemplate = -2147483638;
      else
        FilePathForDownloadedTemplate = *((_DWORD *)v7 + 13);
    }
  }
  v21 = v29;
  if ( v29 && *((_QWORD *)this + 5) )
  {
    GetSystemTimeAsFileTime(&v28);
    v29 = (const unsigned __int16 *)v28;
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 5)
                                                                                                 + 176LL))(
      *((_QWORD *)this + 5),
      v21,
      v37,
      *(unsigned __int64 *)&v28 / 0x2710 - 11644473600000LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_BlockingTemplateDownloadExit,
      (unsigned int)FilePathForDownloadedTemplate);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)FilePathForDownloadedTemplate;
}
