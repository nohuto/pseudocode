/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        RTL_SRWLOCK *a2,
        unsigned __int16 **a3)
{
  char v4; // r12
  signed int FilePathForDownloadedLocalTemplate; // edi
  __int64 v8; // rdx
  bool v9; // bl
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r8
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  bool v14; // bl
  unsigned __int16 **v15; // r8
  const unsigned __int16 *v16; // rdx
  unsigned __int16 **v17; // r8
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rdx
  WCHAR *v20; // rax
  __int64 v21; // r8
  WCHAR *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rax
  WCHAR v25; // r8
  WCHAR *v26; // rax
  unsigned __int16 **v27; // r8
  unsigned __int16 **v28; // r8
  const unsigned __int16 *v29; // rdx
  unsigned __int16 **v30; // r8
  const unsigned __int16 *v31; // rdx
  unsigned __int16 **v33; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszMore[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF

  v36 = (unsigned __int64)a2;
  *a3 = 0LL;
  v38 = 0LL;
  v4 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &v38,
                                         (__int64 *)&v36);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 21);
    v39 = v38;
    v37 = (RTL_SRWLOCK *)((char *)this + 168);
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v39);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         (_QWORD *)this + 42,
                         v8,
                         (__int64)&v39,
                         &v36) != -2147319765;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
    if ( v9 )
    {
      v4 = 1;
      v10 = v36;
      v11 = *(_QWORD **)(*((_QWORD *)this + 42) + 8 * v36);
      v12 = (unsigned __int16 *)v11[5];
      v11[5] = 0LL;
      v11[7] = 0LL;
      v11[6] = 0LL;
      *a3 = v12;
      CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
        (_QWORD *)this + 42,
        v10);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
    if ( !v4 )
    {
      memset(pszMore, 0, sizeof(pszMore));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (__int64)pszMore,
                                             L"!%s",
                                             a2);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        v37 = a2;
        v33 = 0LL;
        v34 = 0LL;
        v14 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              (_QWORD *)this + 6,
                              v13,
                              (LPCWCH *)&v37,
                              &v36) == -2147319765;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               pszMore[0],
                                               (char **)&v33,
                                               v15);
        if ( FilePathForDownloadedLocalTemplate >= 0 )
        {
          if ( v14
            || (LOBYTE(v16) = *((_BYTE *)this + 152),
                (int)TemplateDownloadHelpers::LoadXamlFromDll((wchar_t *)v33, v16, *((_BYTE *)this + 153), (char *)a3) < 0) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
            v34 = -1LL;
            v35 = -1LL;
            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                   (PCWSTR)a2,
                                                   (char **)&v33,
                                                   v17);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              if ( v14
                || (LOBYTE(v18) = *((_BYTE *)this + 152),
                    (int)TemplateDownloadHelpers::LoadXamlFromDll(
                           (wchar_t *)v33,
                           v18,
                           *((_BYTE *)this + 153),
                           (char *)a3) < 0) )
              {
                FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                       pszPathOut,
                                                       0x104uLL,
                                                       *((PCWSTR *)this + 10),
                                                       (PCWSTR)a2);
                if ( FilePathForDownloadedLocalTemplate >= 0 )
                {
                  v19 = 260LL;
                  v20 = pszPathOut;
                  do
                  {
                    if ( !*v20 )
                    {
                      break;
                    }
                    ++v20;
                    --v19;
                  }
                  while ( v19 );
                  v21 = (260 - v19) & -(__int64)(v19 != 0);
                  FilePathForDownloadedLocalTemplate = v19 == 0 ? 0x80070057 : 0;
                  if ( v19 )
                  {
                    v22 = &pszPathOut[v21];
                    v23 = 260 - v21;
                    if ( 260 != v21 )
                    {
                      v24 = 2147483646LL;
                      v19 = (char *)L".xaml" - (char *)v22;
                      do
                      {
                        if ( !v24 )
                        {
                          break;
                        }
                        v25 = *(WCHAR *)((char *)v22 + v19);
                        if ( !v25 )
                        {
                          break;
                        }
                        *v22 = v25;
                        --v24;
                        ++v22;
                        --v23;
                      }
                      while ( v23 );
                    }
                    v26 = v22 - 1;
                    if ( v23 )
                    {
                      v26 = v22;
                    }
                    FilePathForDownloadedLocalTemplate = v23 == 0 ? 0x8007007A : 0;
                    *v26 = 0;
                  }
                  if ( FilePathForDownloadedLocalTemplate >= 0 )
                  {
                    v37 = a2;
                    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                         (_QWORD *)this + 26,
                                         v19,
                                         (LPCWCH *)&v37,
                                         &v36) == -2147319765
                      || (int)TemplateDownloadHelpers::LoadXamlFromXamlFile(pszPathOut, (unsigned __int16 *)a3, v27) < 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
                      v34 = -1LL;
                      v35 = -1LL;
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                             pszMore[0],
                                                             (char **)&v33,
                                                             v28);
                      if ( FilePathForDownloadedLocalTemplate >= 0 )
                      {
                        LOBYTE(v29) = *((_BYTE *)this + 152);
                        if ( (int)TemplateDownloadHelpers::LoadXamlFromDll(
                                    (wchar_t *)v33,
                                    v29,
                                    *((_BYTE *)this + 153),
                                    (char *)a3) < 0 )
                        {
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
                          v34 = -1LL;
                          v35 = -1LL;
                          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                                 (PCWSTR)a2,
                                                                 (char **)&v33,
                                                                 v30);
                          if ( FilePathForDownloadedLocalTemplate >= 0 )
                          {
                            LOBYTE(v31) = *((_BYTE *)this + 152);
                            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                                   (wchar_t *)v33,
                                                                   v31,
                                                                   *((_BYTE *)this + 153),
                                                                   (char *)a3);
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
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
