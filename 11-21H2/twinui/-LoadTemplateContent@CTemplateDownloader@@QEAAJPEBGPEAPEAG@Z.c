/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801ADDCC
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18019E630 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801AAED4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801AB0D4 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801AB1E4 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801AD788 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801AD920 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801AE1C0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801AE444 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1801AEA38 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@$0.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  char v4; // r12
  signed int FilePathForDownloadedLocalTemplate; // edi
  __int64 v8; // rdx
  bool v9; // bl
  _QWORD *v10; // r8
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  bool v13; // bl
  unsigned __int16 **v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned __int16 **v16; // r8
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdx
  WCHAR *v19; // rax
  __int64 v20; // r8
  WCHAR *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  WCHAR v24; // r8
  WCHAR *v25; // rax
  unsigned __int16 **v26; // r8
  unsigned __int16 **v27; // r8
  const unsigned __int16 *v28; // rdx
  unsigned __int16 **v29; // r8
  const unsigned __int16 *v30; // rdx
  unsigned __int16 **v32; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v35; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszMore[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF

  v35 = a2;
  *a3 = 0LL;
  v37 = 0LL;
  v4 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &v37,
                                         &v35);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 21);
    v38 = v37;
    v36 = (RTL_SRWLOCK *)((char *)this + 168);
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v38);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         (_QWORD *)this + 42,
                         v8,
                         (__int64)&v38,
                         (unsigned __int64 *)&v35) != -2147319765;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    if ( v9 )
    {
      v4 = 1;
      v10 = *(_QWORD **)(*((_QWORD *)this + 42) + 8LL * (_QWORD)v35);
      v11 = (unsigned __int16 *)v10[5];
      v10[5] = 0LL;
      v10[7] = 0LL;
      v10[6] = 0LL;
      *a3 = v11;
      CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::RemoveAt((char *)this + 336);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
    if ( !v4 )
    {
      memset(pszMore, 0, sizeof(pszMore));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (__int64)pszMore,
                                             L"!%s",
                                             a2);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        v36 = (RTL_SRWLOCK *)a2;
        v32 = 0LL;
        v33 = 0LL;
        v13 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              (_QWORD *)this + 6,
                              v12,
                              (LPCWCH *)&v36,
                              (unsigned __int64 *)&v35) == -2147319765;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               pszMore[0],
                                               (void **)&v32,
                                               v14);
        if ( FilePathForDownloadedLocalTemplate >= 0 )
        {
          if ( v13
            || (LOBYTE(v15) = *((_BYTE *)this + 152),
                (int)TemplateDownloadHelpers::LoadXamlFromDll(
                       (TemplateDownloadHelpers *)v32,
                       v15,
                       *((_BYTE *)this + 153),
                       (bool)a3,
                       v32) < 0) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                   (PCWSTR)a2,
                                                   (void **)&v32,
                                                   v16);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              if ( v13
                || (LOBYTE(v17) = *((_BYTE *)this + 152),
                    (int)TemplateDownloadHelpers::LoadXamlFromDll(
                           (TemplateDownloadHelpers *)v32,
                           v17,
                           *((_BYTE *)this + 153),
                           (bool)a3,
                           v32) < 0) )
              {
                FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                       pszPathOut,
                                                       0x104uLL,
                                                       *((PCWSTR *)this + 10),
                                                       (PCWSTR)a2);
                if ( FilePathForDownloadedLocalTemplate >= 0 )
                {
                  v18 = 260LL;
                  v19 = pszPathOut;
                  do
                  {
                    if ( !*v19 )
                      break;
                    ++v19;
                    --v18;
                  }
                  while ( v18 );
                  v20 = (260 - v18) & -(__int64)(v18 != 0);
                  FilePathForDownloadedLocalTemplate = v18 == 0 ? 0x80070057 : 0;
                  if ( v18 )
                  {
                    v21 = &pszPathOut[v20];
                    v22 = 260 - v20;
                    if ( 260 != v20 )
                    {
                      v23 = 2147483646LL;
                      v18 = (char *)L".xaml" - (char *)v21;
                      do
                      {
                        if ( !v23 )
                          break;
                        v24 = *(WCHAR *)((char *)v21 + v18);
                        if ( !v24 )
                          break;
                        *v21 = v24;
                        --v23;
                        ++v21;
                        --v22;
                      }
                      while ( v22 );
                    }
                    v25 = v21 - 1;
                    if ( v22 )
                      v25 = v21;
                    FilePathForDownloadedLocalTemplate = v22 == 0 ? 0x8007007A : 0;
                    *v25 = 0;
                  }
                  if ( FilePathForDownloadedLocalTemplate >= 0 )
                  {
                    v36 = (RTL_SRWLOCK *)a2;
                    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                         (_QWORD *)this + 26,
                                         v18,
                                         (LPCWCH *)&v36,
                                         (unsigned __int64 *)&v35) == -2147319765
                      || (int)TemplateDownloadHelpers::LoadXamlFromXamlFile(
                                pszPathOut,
                                (const unsigned __int16 *)a3,
                                v26) < 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                      v33 = -1LL;
                      v34 = -1LL;
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                             pszMore[0],
                                                             (void **)&v32,
                                                             v27);
                      if ( FilePathForDownloadedLocalTemplate >= 0 )
                      {
                        LOBYTE(v28) = *((_BYTE *)this + 152);
                        if ( (int)TemplateDownloadHelpers::LoadXamlFromDll(
                                    (TemplateDownloadHelpers *)v32,
                                    v28,
                                    *((_BYTE *)this + 153),
                                    (bool)a3,
                                    v32) < 0 )
                        {
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                          v33 = -1LL;
                          v34 = -1LL;
                          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                                 (PCWSTR)a2,
                                                                 (void **)&v32,
                                                                 v29);
                          if ( FilePathForDownloadedLocalTemplate >= 0 )
                          {
                            LOBYTE(v30) = *((_BYTE *)this + 152);
                            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                                   (TemplateDownloadHelpers *)v32,
                                                                   v30,
                                                                   *((_BYTE *)this + 153),
                                                                   (bool)a3,
                                                                   v32);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
