/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801C86D0
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x1801B8430 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C054C (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C554 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801C6764 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801C6964 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEBQEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEBQEBG@Z @ 0x1801C6B30 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEBQEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801C6CD4 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_ea_1801C6CD4.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801C7CEC (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801C7D80 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801CA54C (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801CB4C8 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const unsigned __int16 **a2,
        size_t a3,
        char a4,
        const unsigned __int16 *a5)
{
  CTemplateDownloader *v5; // r13
  size_t v6; // r15
  bool *v7; // rdi
  int v8; // esi
  CTemplateDownloadTask *v9; // rbx
  void *v10; // r8
  int v11; // eax
  _QWORD *v12; // r12
  unsigned __int64 v13; // r14
  __int64 *v14; // rax
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  size_t v17; // rbx
  unsigned __int64 v18; // rax
  bool *v19; // rbx
  __int64 *v20; // r15
  __int64 v21; // rdx
  size_t v22; // rax
  size_t v23; // r15
  const unsigned __int16 *const *v24; // rbx
  __int64 v25; // r9
  CTemplateDownloadTask *v26; // rbx
  void *v27; // r8
  int v28; // eax
  __int64 *v29; // rax
  unsigned __int64 v30; // r13
  __int64 v31; // rbx
  void *v32; // r8
  __int64 v33; // rdx
  __int64 *v34; // rdx
  _QWORD *v35; // rbx
  unsigned __int64 v36; // r13
  CTemplateDownloader *v37; // r12
  __int64 v38; // rax
  unsigned __int64 v39; // r15
  TemplateDownloadHelpers *v40; // r12
  unsigned __int64 v41; // rbx
  int v42; // eax
  __int64 *v43; // rbx
  CTemplateDownloadTask *v45; // [rsp+38h] [rbp-91h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-89h] BYREF
  __int64 v47; // [rsp+48h] [rbp-81h]
  __int64 v48; // [rsp+50h] [rbp-79h]
  __int64 v49; // [rsp+58h] [rbp-71h]
  CTemplateDownloadTask *v50; // [rsp+60h] [rbp-69h] BYREF
  __int64 v51; // [rsp+68h] [rbp-61h] BYREF
  CTemplateDownloadTask *v52; // [rsp+70h] [rbp-59h] BYREF
  __int64 v53; // [rsp+78h] [rbp-51h] BYREF
  size_t v54; // [rsp+80h] [rbp-49h] BYREF
  signed __int32 v55; // [rsp+88h] [rbp-41h] BYREF
  signed __int32 v56; // [rsp+8Ch] [rbp-3Dh] BYREF
  __int64 v57; // [rsp+90h] [rbp-39h] BYREF
  struct IConnectedSearchLogger *v58; // [rsp+98h] [rbp-31h] BYREF
  struct CConnectedSearchTransport *v59; // [rsp+A0h] [rbp-29h] BYREF
  struct IConnectedSearchLogger *v60; // [rsp+A8h] [rbp-21h] BYREF
  struct CConnectedSearchTransport *v61; // [rsp+B0h] [rbp-19h] BYREF
  const unsigned __int16 *v62; // [rsp+B8h] [rbp-11h] BYREF
  RTL_SRWLOCK *v63; // [rsp+C0h] [rbp-9h] BYREF
  unsigned __int64 v64; // [rsp+C8h] [rbp-1h] BYREF
  unsigned __int64 v65[9]; // [rsp+D0h] [rbp+7h] BYREF
  char v69; // [rsp+140h] [rbp+77h] BYREF

  v69 = a4;
  v5 = this;
  v6 = a3;
  v7 = (bool *)operator new[](a3, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v60 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
    pv = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v45 = 0LL;
    v55 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
    v61 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
           (__int64 *)&v45,
           &v61,
           (unsigned int *)&v55,
           &v69,
           &a5,
           &v60);
    if ( v8 < 0 )
    {
      v13 = v47;
      v12 = pv;
      goto LABEL_62;
    }
    v9 = v45;
    v50 = v45;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v50);
    v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
            (__int64)&pv,
            1uLL,
            v10);
    v12 = pv;
    v8 = v11;
    v13 = v47;
    if ( v11 >= 0 )
    {
      v13 = v47 + 1;
      v47 = v13;
      v14 = (__int64 *)((char *)pv + 8 * v13 - 8);
      if ( v14 )
      {
        *v14 = 0LL;
        if ( v14 != (__int64 *)&v50 )
        {
          v50 = 0LL;
          *v14 = (__int64)v9;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    if ( v8 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v5 + 21);
      v63 = (RTL_SRWLOCK *)((char *)v5 + 168);
      v17 = 0LL;
      if ( v6 )
      {
        do
        {
          v62 = a2[v17];
          v7[v17++] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                      (_QWORD *)v5 + 22,
                                      v15,
                                      (LPCWCH *)&v62,
                                      &v64) == -2147319765;
        }
        while ( v17 < a3 );
        v12 = pv;
        v5 = this;
        v6 = a3;
      }
      if ( !v69 && v6 )
      {
        v18 = a3;
        v19 = v7;
        v20 = (__int64 *)a2;
        v54 = a3;
        do
        {
          if ( *v19 )
          {
            v51 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * const &>(
                        &v51,
                        v20) >= 0 )
            {
              v57 = v51;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v57);
              *v19 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                     (_QWORD *)v5 + 42,
                                     v21,
                                     (__int64)&v57,
                                     v65) == -2147319765;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v57);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
            v18 = v54;
          }
          ++v20;
          ++v19;
          v54 = --v18;
        }
        while ( v18 );
      }
      v22 = a3;
      v23 = 0LL;
      while ( 1 )
      {
        if ( v23 >= v22 )
        {
LABEL_37:
          v30 = 0LL;
          while ( v8 >= 0 )
          {
            if ( v30 >= v13 )
              goto LABEL_55;
            v31 = v12[v30];
            v53 = v31;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v53);
            v33 = *((_QWORD *)this + 39);
            v8 = 0;
            if ( v33 != *((_QWORD *)this + 41)
              || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 304,
                         v33 + 1,
                         v32),
                  v8 >= 0) )
            {
              v34 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
              if ( v34 )
              {
                *v34 = 0LL;
                if ( v34 != &v53 )
                {
                  v53 = 0LL;
                  *v34 = v31;
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
            ++v30;
          }
          if ( v13 )
          {
            v35 = v12;
            v36 = v13;
            v37 = this;
            do
            {
              v38 = *v35;
              v39 = 0LL;
              if ( *(_QWORD *)(*v35 + 24LL) )
              {
                v40 = (CTemplateDownloader *)((char *)v37 + 272);
                do
                {
                  TemplateDownloadHelpers::RemoveTemplateFromArray(
                    v40,
                    *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v38 + 16) + 8 * v39),
                    v16);
                  v38 = *v35;
                  ++v39;
                }
                while ( v39 < *(_QWORD *)(*v35 + 24LL) );
                v37 = this;
              }
              ++v35;
              --v36;
            }
            while ( v36 );
            v12 = pv;
          }
LABEL_55:
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v63);
          if ( v8 >= 0 && *((_QWORD *)v45 + 3) )
          {
            v41 = 0LL;
            do
            {
              if ( v41 >= v13 )
                break;
              v42 = CTemplateDownloader::_QueueDownload(this, (struct CTemplateDownloadTask *)v12[v41++]);
              v8 = v42;
            }
            while ( v42 >= 0 );
          }
          goto LABEL_62;
        }
        v54 = 0LL;
        if ( v7[v23] )
          break;
LABEL_36:
        ++v23;
        if ( v8 < 0 )
          goto LABEL_37;
      }
      v24 = a2;
      v58 = (struct IConnectedSearchLogger *)a2[v23];
      if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                           (_QWORD *)v5 + 34,
                           v15,
                           (LPCWCH *)&v58,
                           &v54) == -2147319765 )
      {
        v8 = CTemplateDownloadTask::AddTemplate(v45, (WCHAR *)a2[v23]);
        if ( v8 != -2147024774 )
        {
LABEL_33:
          if ( v8 >= 0 )
            v8 = TemplateDownloadHelpers::AddTemplateToArray(
                   (CTemplateDownloader *)((char *)v5 + 272),
                   (const WCHAR *)v24[v23],
                   v16,
                   v25);
          goto LABEL_35;
        }
        v58 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
        v56 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
        v59 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
               (__int64 *)&v45,
               &v59,
               (unsigned int *)&v56,
               &v69,
               &a5,
               &v58);
        if ( v8 >= 0 )
        {
          v26 = v45;
          v52 = v45;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v52);
          v13 = v47;
          v8 = 0;
          if ( v47 == v49
            && (v28 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&pv,
                        v47 + 1,
                        v27),
                v13 = v47,
                v8 = v28,
                v28 < 0) )
          {
            v12 = pv;
          }
          else
          {
            v12 = pv;
            v47 = ++v13;
            v29 = (__int64 *)((char *)pv + 8 * v13 - 8);
            if ( v29 )
            {
              *v29 = 0LL;
              if ( v29 != (__int64 *)&v52 )
              {
                v52 = 0LL;
                *v29 = (__int64)v26;
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
          if ( v8 < 0 )
            goto LABEL_35;
          v24 = a2;
          v8 = CTemplateDownloadTask::AddTemplate(v45, (WCHAR *)a2[v23]);
          goto LABEL_33;
        }
        v13 = v47;
        v12 = pv;
      }
LABEL_35:
      v22 = a3;
      goto LABEL_36;
    }
LABEL_62:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
    if ( v12 )
    {
      if ( v13 )
      {
        v43 = v12;
        do
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v43++);
          --v13;
        }
        while ( v13 );
      }
      CoTaskMemFree(v12);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  operator delete(v7);
  return (unsigned int)v8;
}
