/*
 * XREFs of ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDCompShellTabThumbnail@@QEAA@XZ
 *     ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompShellTabThumbnail **a1,
        const struct DCompShellTabThumbnailInfo *a2,
        struct tagSIZE **a3,
        struct tagRECT **a4,
        struct IDCompThumbnailParent **a5,
        __int64 *a6,
        __int64 *a7)
{
  CDCompShellTabThumbnail *v11; // rax
  int v12; // ebx
  CDCompShellTabThumbnail *v13; // r12
  __int64 v14; // r14
  __int64 v15; // rbp
  struct IDCompThumbnailParent *v16; // rbx
  struct tagRECT *v17; // rdi
  struct tagSIZE *v18; // rsi
  DCompShellTabThumbnailInfo *v19; // rax
  CDCompShellTabThumbnail *v21; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-48h] BYREF
  CDCompShellTabThumbnail *v23; // [rsp+A0h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (CDCompShellTabThumbnail *)operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v11;
  if ( !v11 )
  {
    v12 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v21);
    return (unsigned int)v12;
  }
  v13 = CDCompShellTabThumbnail::CDCompShellTabThumbnail(v11);
  v23 = v13;
  v21 = 0LL;
  v14 = *a7;
  v15 = *a6;
  v16 = *a5;
  v17 = *a4;
  v18 = *a3;
  v19 = DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo((DCompShellTabThumbnailInfo *)v22, a2);
  v12 = CDCompShellTabThumbnail::RuntimeClassInitialize((__int64)v13, (__int64)v19, v18, v17, v16, v15, v14);
  if ( v12 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
  *a1 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return 0LL;
}
