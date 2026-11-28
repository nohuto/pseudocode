/*
 * XREFs of ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA4F8
 * Callers:
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EE3B4 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1801EC3AC (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801F2A50 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompWindowThumbnail **a1,
        __int128 *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  CDCompWindowThumbnail *v11; // rax
  int v12; // esi
  CDCompWindowThumbnail *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF
  __int64 v19; // [rsp+60h] [rbp-28h]
  CDCompWindowThumbnail *v20; // [rsp+90h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (CDCompWindowThumbnail *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v11;
  if ( v11 )
  {
    v13 = CDCompWindowThumbnail::CDCompWindowThumbnail(v11);
    v20 = v13;
    v14 = *a7;
    v15 = *a6;
    v16 = *a5;
    v18 = *a2;
    v19 = *((_QWORD *)a2 + 2);
    v12 = CDCompWindowThumbnail::RuntimeClassInitialize(v13, &v18, *a3, *a4, v16, v15, v14);
    if ( v12 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
