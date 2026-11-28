/*
 * XREFs of ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180207708
 * Callers:
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801035D4 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x180102E22 (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180103B8C (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompWindowThumbnail **a1,
        __int128 *a2,
        const struct tagSIZE **a3,
        struct tagRECT **a4,
        struct IDCompThumbnailParent **a5,
        struct tagSIZE *a6,
        struct ISwitchThumbnailFactory **a7)
{
  void *v11; // rax
  int v12; // edi
  CDCompWindowThumbnail *v13; // rbx
  struct ISwitchThumbnailFactory *v14; // r9
  struct tagSIZE v15; // r8
  struct IDCompThumbnailParent *v16; // rdx
  __int64 v18[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h]
  void *v21; // [rsp+90h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v11;
  v18[0] = (__int64)v11;
  if ( !v11 )
  {
    v12 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v21);
    return (unsigned int)v12;
  }
  v13 = CDCompWindowThumbnail::CDCompWindowThumbnail((CDCompWindowThumbnail *)v11);
  v18[0] = (__int64)v13;
  v21 = 0LL;
  v14 = *a7;
  v15 = *a6;
  v16 = *a5;
  v19 = *a2;
  v20 = *((_QWORD *)a2 + 2);
  v12 = CDCompWindowThumbnail::RuntimeClassInitialize((__int64)v13, (__int64)&v19, *a3, *a4, v16, v15, v14);
  if ( v12 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    goto LABEL_5;
  }
  if ( v13 )
    (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v13 + 8LL))(v13);
  *a1 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return 0LL;
}
