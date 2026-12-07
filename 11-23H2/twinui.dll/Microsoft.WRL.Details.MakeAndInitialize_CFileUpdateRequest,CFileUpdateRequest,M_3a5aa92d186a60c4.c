/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z
 * Callees:
 *     ??0CFileUpdateRequest@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
        CFileUpdateRequest **a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  CFileUpdateRequest *v8; // rax
  int v9; // ebx
  CFileUpdateRequest *updated; // rsi
  __int64 v11; // rbx
  int v12; // edi
  volatile int *v13; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  CFileUpdateRequest *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CFileUpdateRequest *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  v19 = (__int64)v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v17);
    return (unsigned int)v9;
  }
  updated = CFileUpdateRequest::CFileUpdateRequest(v8);
  v18[0] = (__int64)updated;
  v17 = 0LL;
  v11 = *a4;
  v12 = *a3;
  v19 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
  v9 = CFileUpdateRequest::RuntimeClassInitialize((__int64)updated, &v19, v12, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(v18);
    goto LABEL_5;
  }
  if ( updated )
  {
    v15 = *((_QWORD *)updated + 8);
    while ( v15 >= 0 )
    {
      if ( (_DWORD)v15 != 0x7FFFFFFF )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)updated + 8, v15 + 1, v15);
        if ( v16 != v15 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v15 + 16), v13);
  }
LABEL_13:
  *a1 = updated;
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(v18);
  return 0LL;
}
