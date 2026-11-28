/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801C8BFC
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x1801B85F0 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180100D88 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801C6764 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801C6A74 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801C6D24 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801C7CEC (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801C7D80 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x1801C816C (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801C9230 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801CB4C8 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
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
  const WCHAR *v14; // r12
  char v15; // r13
  const unsigned __int16 *v16; // r8
  __int64 v17; // r9
  __int64 v18; // r15
  _QWORD *v19; // rdi
  void *v20; // r8
  __int64 v21; // rdx
  __int64 *v22; // rcx
  const unsigned __int16 *v23; // rbx
  char v25[8]; // [rsp+30h] [rbp-79h] BYREF
  CTemplateDownloadTask *v26; // [rsp+38h] [rbp-71h] BYREF
  DWORD v27; // [rsp+40h] [rbp-69h]
  _FILETIME v28; // [rsp+48h] [rbp-61h] BYREF
  _FILETIME v29; // [rsp+50h] [rbp-59h] BYREF
  _FILETIME v30; // [rsp+58h] [rbp-51h] BYREF
  const unsigned __int16 *v31; // [rsp+60h] [rbp-49h] BYREF
  struct IConnectedSearchLogger *v32; // [rsp+68h] [rbp-41h] BYREF
  struct CConnectedSearchTransport *v33; // [rsp+70h] [rbp-39h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-29h] BYREF
  __int64 v36; // [rsp+88h] [rbp-21h]
  __int64 v37; // [rsp+90h] [rbp-19h]
  RTL_SRWLOCK *v38; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int64 v39; // [rsp+A0h] [rbp-9h]
  _BYTE v40[16]; // [rsp+A8h] [rbp-1h] BYREF

  v4 = dwMilliseconds;
  v27 = dwMilliseconds;
  v30 = (_FILETIME)pszMore;
  v31 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadEnter,
      dwMilliseconds,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v40);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = 0LL;
  v28 = SystemTimeAsFileTime;
  v26 = 0LL;
  v39 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  v8 = 0LL;
  v38 = (RTL_SRWLOCK *)((char *)this + 168);
  if ( *((_QWORD *)this + 39) )
  {
    while ( !CTemplateDownloadTask::Contains(*(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v8), pszMore) )
    {
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 39) )
        goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v26, (__int64 *)(*((_QWORD *)this + 38) + 8 * v8));
    v7 = v26;
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v38);
  if ( v7 )
    goto LABEL_42;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    (__int64 *)&v28,
                                    (__int64 *)&v30);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 21);
    v33 = 0LL;
    v29 = v28;
    v32 = (CTemplateDownloader *)((char *)this + 168);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
    v11 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                          (_QWORD *)this + 42,
                          v10,
                          (__int64)&v29,
                          (unsigned __int64 *)&v33) != -2147319765;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v32);
    if ( !v11 )
    {
      pszPath = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v36 = -1LL;
      v37 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        pszMore,
                                        (const unsigned __int16 *)&pszPath,
                                        v12);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        v32 = (struct IConnectedSearchLogger *)*((_QWORD *)this + 5);
        v25[0] = 1;
        v29.dwLowDateTime = _InterlockedIncrement((volatile signed __int32 *)this + 6);
        v33 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        v13 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool,unsigned short const * &,IConnectedSearchLogger *>(
                &v26,
                &v33,
                (unsigned int *)&v29,
                v25,
                &v31,
                &v32);
        v7 = v26;
        FilePathForDownloadedTemplate = v13;
        if ( v13 >= 0 )
        {
          v14 = (const WCHAR *)v30;
          v15 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v26, *(WCHAR **)&v30);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)this + 21);
            v18 = 0LL;
            v32 = (CTemplateDownloader *)((char *)this + 168);
            v19 = (_QWORD *)((char *)this + 304);
            if ( *((_QWORD *)this + 39) )
            {
              while ( !CTemplateDownloadTask::Contains(*(CTemplateDownloadTask **)(*v19 + 8 * v18), v14) )
              {
                if ( (unsigned __int64)++v18 >= *((_QWORD *)this + 39) )
                  goto LABEL_18;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v26, (__int64 *)(*v19 + 8 * v18));
              v7 = v26;
              v15 = 1;
            }
            else
            {
LABEL_18:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                                (CTemplateDownloader *)((char *)this + 272),
                                                v14,
                                                v16,
                                                v17);
              if ( FilePathForDownloadedTemplate >= 0 )
              {
                v21 = *((_QWORD *)this + 39);
                FilePathForDownloadedTemplate = 0;
                if ( v21 != *((_QWORD *)this + 41)
                  || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                        (__int64)this + 304,
                                                        v21 + 1,
                                                        v20),
                      FilePathForDownloadedTemplate >= 0) )
                {
                  v22 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
                  if ( v22 )
                  {
                    *v22 = (__int64)v7;
                    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v22);
                  }
                }
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v32);
            if ( FilePathForDownloadedTemplate >= 0 && !v15 )
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(this, v7);
          }
          v4 = v27;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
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
  v23 = v31;
  if ( v31 && *((_QWORD *)this + 5) )
  {
    GetSystemTimeAsFileTime(&v30);
    v31 = (const unsigned __int16 *)v30;
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 5)
                                                                                                 + 176LL))(
      *((_QWORD *)this + 5),
      v23,
      v39,
      *(unsigned __int64 *)&v30 / 0x2710 - 11644473600000LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_BlockingTemplateDownloadExit,
      (unsigned int)FilePathForDownloadedTemplate);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  return (unsigned int)FilePathForDownloadedTemplate;
}
