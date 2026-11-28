/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803CE55C
 * Callers:
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1803D63E4 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1803CED48 (--0-$RuntimeClass@V-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D3058 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803D49B4 (-RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5)
{
  void *v9; // rax
  void *v10; // rbx
  int v11; // edi
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  volatile int *v15; // rdx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  int v19; // [rsp+20h] [rbp-38h]
  _QWORD v20[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v21; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v9;
  v10 = v9;
  if ( !v9 )
  {
    v11 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v21);
    return (unsigned int)v11;
  }
  Microsoft::WRL::RuntimeClass<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::RuntimeClass<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>(v9);
  *((_DWORD *)v10 + 22) = 0;
  *((_DWORD *)v10 + 23) = 0;
  *((_DWORD *)v10 + 24) = 0;
  *((_DWORD *)v10 + 25) = 0;
  v21 = 0LL;
  *(_QWORD *)v10 = &CFileExtensionVector::`vftable'{for `Microsoft::WRL::Details::Selector<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>,IWeakReferenceSource>>'};
  *((_QWORD *)v10 + 1) = &CFileExtensionVector::`vftable'{for `Windows::Foundation::Collections::IIterable<HSTRING__ *>'};
  *((_QWORD *)v10 + 2) = &CFileExtensionVector::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)v10 + 8) = &CFileExtensionVector::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>,IWeakReferenceSource>>'};
  v12 = *a4;
  v13 = *a3;
  v14 = *a2;
  v19 = *a5;
  v20[0] = v10;
  v11 = CFileExtensionVector::RuntimeClassInitialize(v10, v14, v13, v12, v19);
  if ( v11 < 0 )
  {
    Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(v20);
    goto LABEL_5;
  }
  v17 = *((_QWORD *)v10 + 10);
  while ( v17 >= 0 )
  {
    if ( (_DWORD)v17 != 0x7FFFFFFF )
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 10, v17 + 1, v17);
      if ( v18 != v17 )
        continue;
    }
    goto LABEL_12;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v17 + 16), v15);
LABEL_12:
  *a1 = v10;
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(v20);
  return 0LL;
}
