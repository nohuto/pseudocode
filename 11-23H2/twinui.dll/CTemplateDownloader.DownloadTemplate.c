/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z
 * Callees:
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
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
  const unsigned __int16 *v14; // r12
  char v15; // r13
  const unsigned __int16 *v16; // r8
  __int64 v17; // r15
  _QWORD *v18; // rdi
  void *v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // rcx
  const unsigned __int16 *v22; // rbx
  unsigned __int8 v24[8]; // [rsp+30h] [rbp-79h] BYREF
  CTemplateDownloadTask *v25; // [rsp+38h] [rbp-71h] BYREF
  DWORD v26; // [rsp+40h] [rbp-69h]
  _FILETIME v27; // [rsp+48h] [rbp-61h] BYREF
  _FILETIME v28; // [rsp+50h] [rbp-59h] BYREF
  _FILETIME v29; // [rsp+58h] [rbp-51h] BYREF
  const unsigned __int16 *v30; // [rsp+60h] [rbp-49h] BYREF
  struct IConnectedSearchLogger *v31; // [rsp+68h] [rbp-41h] BYREF
  struct CConnectedSearchTransport *v32; // [rsp+70h] [rbp-39h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-29h] BYREF
  __int64 v35; // [rsp+88h] [rbp-21h]
  __int64 v36; // [rsp+90h] [rbp-19h]
  RTL_SRWLOCK *v37; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp-9h]
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+A8h] [rbp-1h] BYREF

  v4 = dwMilliseconds;
  v26 = dwMilliseconds;
  v29 = (_FILETIME)pszMore;
  v30 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadEnter,
      dwMilliseconds,
      1u,
      &v39);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = 0LL;
  v27 = SystemTimeAsFileTime;
  v25 = 0LL;
  v38 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  v8 = 0LL;
  v37 = (RTL_SRWLOCK *)((char *)this + 168);
  if ( *((_QWORD *)this + 39) )
  {
    while ( !CTemplateDownloadTask::Contains(*(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v8), pszMore) )
    {
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 39) )
      {
        goto LABEL_8;
      }
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v25, (__int64 *)(*((_QWORD *)this + 38) + 8 * v8));
    v7 = v25;
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v37);
  if ( v7 )
  {
    goto LABEL_42;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    (__int64 *)&v27,
                                    (__int64 *)&v29);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 21);
    v32 = 0LL;
    v28 = v27;
    v31 = (CTemplateDownloader *)((char *)this + 168);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    v11 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                          (_QWORD *)this + 42,
                          v10,
                          (__int64)&v28,
                          (unsigned __int64 *)&v32) != -2147319765;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v31);
    if ( !v11 )
    {
      pszPath = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v35 = -1LL;
      v36 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        pszMore,
                                        (char **)&pszPath,
                                        v12);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        v31 = (struct IConnectedSearchLogger *)*((_QWORD *)this + 5);
        v24[0] = 1;
        v28.dwLowDateTime = _InterlockedIncrement((volatile signed __int32 *)this + 6);
        v32 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        v13 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool,unsigned short const * &,IConnectedSearchLogger *>(
                &v25,
                &v32,
                (int *)&v28,
                v24,
                &v30,
                &v31);
        v7 = v25;
        FilePathForDownloadedTemplate = v13;
        if ( v13 >= 0 )
        {
          v14 = (const unsigned __int16 *)v29;
          v15 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v25, *(const unsigned __int16 **)&v29);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)this + 21);
            v17 = 0LL;
            v31 = (CTemplateDownloader *)((char *)this + 168);
            v18 = (_QWORD *)((char *)this + 304);
            if ( *((_QWORD *)this + 39) )
            {
              while ( !CTemplateDownloadTask::Contains(*(CTemplateDownloadTask **)(*v18 + 8 * v17), v14) )
              {
                if ( (unsigned __int64)++v17 >= *((_QWORD *)this + 39) )
                {
                  goto LABEL_18;
                }
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v25, (__int64 *)(*v18 + 8 * v17));
              v7 = v25;
              v15 = 1;
            }
            else
            {
LABEL_18:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                                (CTemplateDownloader *)((char *)this + 272),
                                                v14,
                                                v16);
              if ( FilePathForDownloadedTemplate >= 0 )
              {
                v20 = *((_QWORD *)this + 39);
                FilePathForDownloadedTemplate = 0;
                if ( v20 != *((_QWORD *)this + 41)
                  || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                        (__int64)this + 304,
                                                        v20 + 1,
                                                        v19),
                      FilePathForDownloadedTemplate >= 0) )
                {
                  v21 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
                  if ( v21 )
                  {
                    *v21 = (__int64)v7;
                    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
                  }
                }
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v31);
            if ( FilePathForDownloadedTemplate >= 0 && !v15 )
            {
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(this, v7);
            }
          }
          v4 = v26;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    if ( v7 )
    {
LABEL_42:
      if ( WaitForSingleObject(*((HANDLE *)v7 + 8), v4) )
      {
        FilePathForDownloadedTemplate = -2147483638;
      }
      else
      {
        FilePathForDownloadedTemplate = *((_DWORD *)v7 + 13);
      }
    }
  }
  v22 = v30;
  if ( v30 && *((_QWORD *)this + 5) )
  {
    GetSystemTimeAsFileTime(&v29);
    v30 = (const unsigned __int16 *)v29;
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 5)
                                                                                                 + 176LL))(
      *((_QWORD *)this + 5),
      v22,
      v38,
      *(unsigned __int64 *)&v29 / 0x2710 - 11644473600000LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadExit,
      (unsigned int)FilePathForDownloadedTemplate);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return (unsigned int)FilePathForDownloadedTemplate;
}
