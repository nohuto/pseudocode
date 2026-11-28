/*
 * XREFs of ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802078C4
 * Callers:
 *     ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18020AC5C (-CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagREC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z @ 0x180204FDC (--0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z.c)
 *     ??0CDCompShellTabThumbnail@@QEAA@XZ @ 0x180209548 (--0CDCompShellTabThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18020E6E8 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompShellTabThumbnail **a1,
        const struct DCompShellTabThumbnailInfo *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  void *v11; // rax
  int v12; // ebx
  CDCompShellTabThumbnail *v13; // r12
  __int64 v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rsi
  DCompShellTabThumbnailInfo *v19; // rax
  void *v21; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-48h] BYREF
  CDCompShellTabThumbnail *v23; // [rsp+A0h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v11;
  if ( !v11 )
  {
    v12 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v21);
    return (unsigned int)v12;
  }
  v13 = CDCompShellTabThumbnail::CDCompShellTabThumbnail((CDCompShellTabThumbnail *)v11);
  v23 = v13;
  v21 = 0LL;
  v14 = *a7;
  v15 = *a6;
  v16 = *a5;
  v17 = *a4;
  v18 = *a3;
  v19 = DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo((DCompShellTabThumbnailInfo *)v22, a2);
  v12 = CDCompShellTabThumbnail::RuntimeClassInitialize(v13, v19, v18, v17, v16, v15, v14);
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
