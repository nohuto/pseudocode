/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@$$QEA$$T$$QEAW4ActivationType@3@$$QEA_N3@Z
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z
 * Callees:
 *     ??0CMessageDialogHelper@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N2@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
        __int64 *a1,
        __int64 *a2,
        int *a3,
        char *a4,
        char *a5)
{
  CMessageDialogHelper *v9; // rax
  int v10; // edi
  CMessageDialogHelper *v11; // rax
  char v12; // r9
  __int64 v13; // rbx
  CMessageDialogHelper *v15; // [rsp+30h] [rbp-18h] BYREF
  CMessageDialogHelper *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CMessageDialogHelper *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  v16 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v15);
    return (unsigned int)v10;
  }
  v11 = CMessageDialogHelper::CMessageDialogHelper(v9);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach((__int64 *)&v16, (__int64)v11);
  v15 = 0LL;
  v12 = *a4;
  v13 = (__int64)v16;
  v10 = CMessageDialogHelper::RuntimeClassInitialize((__int64)v16, *a2, *a3, v12, *a5);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  *a1 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return 0LL;
}
