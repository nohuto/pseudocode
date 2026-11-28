/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801ACDC0
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18019CCC0 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801A4DC4 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801AAED4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801AB0D4 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEBQEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEBQEBG@Z @ 0x1801AB284 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEBQEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801AB3F0 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_ea_1801AB3F0.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801AC3DC (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801AC470 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801AEC4C (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801AFBB0 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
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
  const unsigned __int16 **v20; // r15
  __int64 v21; // rdx
  size_t v22; // rax
  size_t v23; // r15
  const unsigned __int16 *const *v24; // rbx
  CTemplateDownloadTask *v25; // rbx
  void *v26; // r8
  int v27; // eax
  __int64 *v28; // rax
  unsigned __int64 v29; // r13
  __int64 v30; // rbx
  void *v31; // r8
  __int64 v32; // rdx
  __int64 *v33; // rdx
  _QWORD *v34; // rbx
  unsigned __int64 v35; // r13
  CTemplateDownloader *v36; // r12
  __int64 v37; // rax
  unsigned __int64 v38; // r15
  TemplateDownloadHelpers *v39; // r12
  unsigned __int64 v40; // rbx
  int v41; // eax
  __int64 *v42; // rbx
  CTemplateDownloadTask *v44; // [rsp+38h] [rbp-91h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-89h] BYREF
  __int64 v46; // [rsp+48h] [rbp-81h]
  __int64 v47; // [rsp+50h] [rbp-79h]
  __int64 v48; // [rsp+58h] [rbp-71h]
  CTemplateDownloadTask *v49; // [rsp+60h] [rbp-69h] BYREF
  __int64 v50; // [rsp+68h] [rbp-61h] BYREF
  CTemplateDownloadTask *v51; // [rsp+70h] [rbp-59h] BYREF
  __int64 v52; // [rsp+78h] [rbp-51h] BYREF
  size_t v53; // [rsp+80h] [rbp-49h] BYREF
  signed __int32 v54; // [rsp+88h] [rbp-41h] BYREF
  signed __int32 v55; // [rsp+8Ch] [rbp-3Dh] BYREF
  __int64 v56; // [rsp+90h] [rbp-39h] BYREF
  struct IConnectedSearchLogger *v57; // [rsp+98h] [rbp-31h] BYREF
  struct CConnectedSearchTransport *v58; // [rsp+A0h] [rbp-29h] BYREF
  struct IConnectedSearchLogger *v59; // [rsp+A8h] [rbp-21h] BYREF
  struct CConnectedSearchTransport *v60; // [rsp+B0h] [rbp-19h] BYREF
  const unsigned __int16 *v61; // [rsp+B8h] [rbp-11h] BYREF
  RTL_SRWLOCK *v62; // [rsp+C0h] [rbp-9h] BYREF
  unsigned __int64 v63; // [rsp+C8h] [rbp-1h] BYREF
  unsigned __int64 v64[9]; // [rsp+D0h] [rbp+7h] BYREF
  char v68; // [rsp+140h] [rbp+77h] BYREF

  v68 = a4;
  v5 = this;
  v6 = a3;
  v7 = (bool *)operator new[](a3, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v59 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
    pv = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v44 = 0LL;
    v54 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
    v60 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
           (__int64 *)&v44,
           &v60,
           (unsigned int *)&v54,
           &v68,
           &a5,
           &v59);
    if ( v8 < 0 )
    {
      v13 = v46;
      v12 = pv;
      goto LABEL_62;
    }
    v9 = v44;
    v49 = v44;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v49);
    v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
            (__int64)&pv,
            1uLL,
            v10);
    v12 = pv;
    v8 = v11;
    v13 = v46;
    if ( v11 >= 0 )
    {
      v13 = v46 + 1;
      v46 = v13;
      v14 = (__int64 *)((char *)pv + 8 * v13 - 8);
      if ( v14 )
      {
        *v14 = 0LL;
        if ( v14 != (__int64 *)&v49 )
        {
          v49 = 0LL;
          *v14 = (__int64)v9;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    if ( v8 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v5 + 21);
      v62 = (RTL_SRWLOCK *)((char *)v5 + 168);
      v17 = 0LL;
      if ( v6 )
      {
        do
        {
          v61 = a2[v17];
          v7[v17++] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                      (_QWORD *)v5 + 22,
                                      v15,
                                      (LPCWCH *)&v61,
                                      &v63) == -2147319765;
        }
        while ( v17 < a3 );
        v12 = pv;
        v5 = this;
        v6 = a3;
      }
      if ( !v68 && v6 )
      {
        v18 = a3;
        v19 = v7;
        v20 = a2;
        v53 = a3;
        do
        {
          if ( *v19 )
          {
            v50 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * const &>(
                        &v50,
                        v20) >= 0 )
            {
              v56 = v50;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v56);
              *v19 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                     (_QWORD *)v5 + 42,
                                     v21,
                                     (__int64)&v56,
                                     v64) == -2147319765;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
            v18 = v53;
          }
          ++v20;
          ++v19;
          v53 = --v18;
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
          v29 = 0LL;
          while ( v8 >= 0 )
          {
            if ( v29 >= v13 )
              goto LABEL_55;
            v30 = v12[v29];
            v52 = v30;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v52);
            v32 = *((_QWORD *)this + 39);
            v8 = 0;
            if ( v32 != *((_QWORD *)this + 41)
              || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 304,
                         v32 + 1,
                         v31),
                  v8 >= 0) )
            {
              v33 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
              if ( v33 )
              {
                *v33 = 0LL;
                if ( v33 != &v52 )
                {
                  v52 = 0LL;
                  *v33 = v30;
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
            ++v29;
          }
          if ( v13 )
          {
            v34 = v12;
            v35 = v13;
            v36 = this;
            do
            {
              v37 = *v34;
              v38 = 0LL;
              if ( *(_QWORD *)(*v34 + 24LL) )
              {
                v39 = (CTemplateDownloader *)((char *)v36 + 272);
                do
                {
                  TemplateDownloadHelpers::RemoveTemplateFromArray(
                    v39,
                    *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v37 + 16) + 8 * v38),
                    v16);
                  v37 = *v34;
                  ++v38;
                }
                while ( v38 < *(_QWORD *)(*v34 + 24LL) );
                v36 = this;
              }
              ++v34;
              --v35;
            }
            while ( v35 );
            v12 = pv;
          }
LABEL_55:
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v62);
          if ( v8 >= 0 && *((_QWORD *)v44 + 3) )
          {
            v40 = 0LL;
            do
            {
              if ( v40 >= v13 )
                break;
              v41 = CTemplateDownloader::_QueueDownload(this, (struct CTemplateDownloadTask *)v12[v40++]);
              v8 = v41;
            }
            while ( v41 >= 0 );
          }
          goto LABEL_62;
        }
        v53 = 0LL;
        if ( v7[v23] )
          break;
LABEL_36:
        ++v23;
        if ( v8 < 0 )
          goto LABEL_37;
      }
      v24 = a2;
      v57 = (struct IConnectedSearchLogger *)a2[v23];
      if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                           (_QWORD *)v5 + 34,
                           v15,
                           (LPCWCH *)&v57,
                           &v53) == -2147319765 )
      {
        v8 = CTemplateDownloadTask::AddTemplate(v44, (WCHAR *)a2[v23]);
        if ( v8 != -2147024774 )
        {
LABEL_33:
          if ( v8 >= 0 )
            v8 = TemplateDownloadHelpers::AddTemplateToArray(
                   (CTemplateDownloader *)((char *)v5 + 272),
                   (struct CSimpleCaseInsensitiveOrdinalStringArray *)v24[v23],
                   v16);
          goto LABEL_35;
        }
        v57 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
        v55 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
        v58 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
               (__int64 *)&v44,
               &v58,
               (unsigned int *)&v55,
               &v68,
               &a5,
               &v57);
        if ( v8 >= 0 )
        {
          v25 = v44;
          v51 = v44;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v51);
          v13 = v46;
          v8 = 0;
          if ( v46 == v48
            && (v27 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&pv,
                        v46 + 1,
                        v26),
                v13 = v46,
                v8 = v27,
                v27 < 0) )
          {
            v12 = pv;
          }
          else
          {
            v12 = pv;
            v46 = ++v13;
            v28 = (__int64 *)((char *)pv + 8 * v13 - 8);
            if ( v28 )
            {
              *v28 = 0LL;
              if ( v28 != (__int64 *)&v51 )
              {
                v51 = 0LL;
                *v28 = (__int64)v25;
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
          if ( v8 < 0 )
            goto LABEL_35;
          v24 = a2;
          v8 = CTemplateDownloadTask::AddTemplate(v44, (WCHAR *)a2[v23]);
          goto LABEL_33;
        }
        v13 = v46;
        v12 = pv;
      }
LABEL_35:
      v22 = a3;
      goto LABEL_36;
    }
LABEL_62:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    if ( v12 )
    {
      if ( v13 )
      {
        v42 = v12;
        do
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v42++);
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
