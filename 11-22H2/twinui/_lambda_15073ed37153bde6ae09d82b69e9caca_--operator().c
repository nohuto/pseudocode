/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801C7C48
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run @ 0x1801CAB40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___--Run.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058F10 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801C82F0 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801C97A0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801CA040 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801CA4E0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801CA6E0 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801CAABC (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801CB508 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x1801CBAD0 (-_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z.c)
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(
        struct CSimpleCaseInsensitiveOrdinalStringArray **a1)
{
  CTemplateDownloadTask *v1; // rdi
  unsigned __int64 v2; // rsi
  IStream_vtbl *v4; // r12
  unsigned __int64 v5; // r15
  __int64 *v6; // rbx
  int v7; // edi
  struct CTemplateDownloader *v8; // r9
  int v9; // eax
  RTL_SRWLOCK *v10; // rbx
  const unsigned __int16 *v11; // r8
  unsigned __int64 i; // rbx
  struct CSimpleCaseInsensitiveOrdinalStringArray *v13; // rax
  unsigned __int64 j; // rbx
  unsigned __int64 v15; // r13
  struct CSimpleCaseInsensitiveOrdinalStringArray *v16; // rcx
  HANDLE CurrentThread; // rax
  bool v18; // di
  unsigned __int64 k; // rbx
  const WCHAR *v20; // rcx
  unsigned __int16 **v21; // r8
  const unsigned __int16 *v22; // rdx
  HANDLE v23; // rax
  TemplateDownloadHelpers *v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h]
  __int64 v26; // [rsp+30h] [rbp-40h]
  bool v27[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h]
  struct IStream v30; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  __int64 v33; // [rsp+68h] [rbp-8h]
  TemplateDownloadHelpers *v34; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v35; // [rsp+B8h] [rbp+48h] BYREF

  v1 = a1[1];
  v2 = 0LL;
  v30.__vftable = 0LL;
  v4 = 0LL;
  v31 = 0LL;
  v5 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v34,
                     &v35);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v6);
  v7 = CTemplateDownloadTask::PerformDownload(v1, (struct IStream **)v6);
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = *((_BYTE *)a1[1] + 48);
    v9 = TemplateDownloadHelpers::ParseResponseAndSaveFiles(v34, &v30, *a1, v8, (bool)v24);
    v5 = v31;
    v7 = v9;
    v4 = v30.__vftable;
  }
  v10 = (RTL_SRWLOCK *)((char *)*a1 + 168);
  AcquireSRWLockExclusive(v10);
  v35 = v10;
  for ( i = 0LL; i < v5; ++i )
    TemplateDownloadHelpers::AddTemplateToArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 176),
      *((struct CSimpleCaseInsensitiveOrdinalStringArray **)&v4->QueryInterface + i),
      v11);
  v13 = a1[1];
  for ( j = 0LL; j < *((_QWORD *)v13 + 3); ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 272),
      *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*((_QWORD *)v13 + 2) + 8 * j),
      v11);
    v13 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask(*a1, *((_DWORD *)v13 + 14));
  v15 = *((_QWORD *)*a1 + 23) - *((_QWORD *)*a1 + 2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
  v16 = a1[1];
  *((_DWORD *)v16 + 13) = v7;
  SetEvent(*((HANDLE *)v16 + 8));
  CurrentThread = GetCurrentThread();
  v18 = SetThreadPriority(CurrentThread, 0x10000);
  if ( *((_BYTE *)*a1 + 152) )
  {
    for ( k = 0LL; k < v5; ++k )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v20 = (const WCHAR *)*((_QWORD *)&v4->QueryInterface + k);
      v25 = -1LL;
      v26 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v20, (const unsigned __int16 *)&v24, v21) >= 0 )
      {
        *(_QWORD *)v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
        v28 = -1LL;
        v29 = -1LL;
        LOBYTE(v22) = *((_BYTE *)*a1 + 152);
        TemplateDownloadHelpers::LoadXamlFromDll(v24, v22, *((_BYTE *)*a1 + 153), (bool)v27, (unsigned __int16 **)v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
  }
  if ( v15 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates(*a1);
  if ( v18 )
  {
    v23 = GetCurrentThread();
    SetThreadPriority(v23, 0x20000);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
  if ( v5 )
  {
    do
      CoTaskMemFree(*((LPVOID *)&v4->QueryInterface + v2++));
    while ( v2 < v5 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
}
