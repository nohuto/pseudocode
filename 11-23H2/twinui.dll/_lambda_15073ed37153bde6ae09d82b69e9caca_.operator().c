/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(RTL_SRWLOCK **a1)
{
  CTemplateDownloadTask *v1; // rdi
  unsigned __int64 v2; // rsi
  IStreamVtbl *lpVtbl; // r12
  unsigned __int64 v5; // r15
  __int64 *v6; // rbx
  int v7; // edi
  struct CTemplateDownloader *v8; // r9
  int v9; // eax
  RTL_SRWLOCK *v10; // rbx
  const unsigned __int16 *v11; // r8
  unsigned __int64 i; // rbx
  RTL_SRWLOCK *v13; // rax
  char *j; // rbx
  unsigned __int64 v15; // r13
  RTL_SRWLOCK *v16; // rcx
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

  v1 = (CTemplateDownloadTask *)a1[1];
  v2 = 0LL;
  v30.lpVtbl = 0LL;
  lpVtbl = 0LL;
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
    LOBYTE(v8) = a1[1][6].Ptr;
    v9 = TemplateDownloadHelpers::ParseResponseAndSaveFiles((IStream *)v34, &v30, *a1, v8);
    v5 = v31;
    v7 = v9;
    lpVtbl = v30.lpVtbl;
  }
  v10 = *a1 + 21;
  AcquireSRWLockExclusive(v10);
  v35 = v10;
  for ( i = 0LL; i < v5; ++i )
  {
    TemplateDownloadHelpers::AddTemplateToArray(
      (TemplateDownloadHelpers *)&(*a1)[22],
      *((const WCHAR **)&lpVtbl->QueryInterface + i),
      v11);
  }
  v13 = a1[1];
  for ( j = 0LL; j < v13[3].Ptr; ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (TemplateDownloadHelpers *)&(*a1)[34],
      *((const WCHAR **)v13[2].Ptr + (_QWORD)j),
      v11);
    v13 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask((CTemplateDownloader *)*a1, (int)v13[7].Ptr);
  v15 = (char *)(*a1)[23].Ptr - (char *)(*a1)[2].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
  v16 = a1[1];
  HIDWORD(v16[6].Ptr) = v7;
  SetEvent(v16[8].Ptr);
  CurrentThread = GetCurrentThread();
  v18 = SetThreadPriority(CurrentThread, 0x10000);
  if ( LOBYTE((*a1)[19].Ptr) )
  {
    for ( k = 0LL; k < v5; ++k )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v20 = (const WCHAR *)*((_QWORD *)&lpVtbl->QueryInterface + k);
      v25 = -1LL;
      v26 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v20, (char **)&v24, v21) >= 0 )
      {
        *(_QWORD *)v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
        v28 = -1LL;
        v29 = -1LL;
        LOBYTE(v22) = (*a1)[19].Ptr;
        TemplateDownloadHelpers::LoadXamlFromDll((wchar_t *)v24, v22, BYTE1((*a1)[19].Ptr), (char *)v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
  }
  if ( v15 >= 0x400 )
  {
    CTemplateDownloader::_CleanupDownloadedTemplates(*a1);
  }
  if ( v18 )
  {
    v23 = GetCurrentThread();
    SetThreadPriority(v23, 0x20000);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
  if ( v5 )
  {
    do
    {
      CoTaskMemFree(*((LPVOID *)&lpVtbl->QueryInterface + v2++));
    }
    while ( v2 < v5 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
}
