/*
 * XREFs of ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA148
 * Callers:
 *     ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EE088 (-CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagREC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z @ 0x1801E7FC8 (--0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z.c)
 *     ??0CDCompShellTabThumbnail@@QEAA@XZ @ 0x1801EC154 (--0CDCompShellTabThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801F24A4 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompShellTabThumbnail **a1,
        struct DCompShellTabThumbnailInfo *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  CDCompShellTabThumbnail *v10; // rax
  int v11; // ebx
  CDCompShellTabThumbnail *v12; // r13
  __int64 v13; // r14
  __int64 v14; // rbp
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rsi
  DCompShellTabThumbnailInfo *v18; // rax
  _BYTE v20[88]; // [rsp+50h] [rbp-58h] BYREF
  CDCompShellTabThumbnail *v21; // [rsp+B0h] [rbp+8h] BYREF
  struct DCompShellTabThumbnailInfo *v22; // [rsp+B8h] [rbp+10h]

  v22 = a2;
  *a1 = 0LL;
  v10 = (CDCompShellTabThumbnail *)operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = CDCompShellTabThumbnail::CDCompShellTabThumbnail(v10);
    v21 = v12;
    v13 = *a7;
    v14 = *a6;
    v15 = *a5;
    v16 = *a4;
    v17 = *a3;
    v18 = DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo((DCompShellTabThumbnailInfo *)v20, v22);
    v11 = CDCompShellTabThumbnail::RuntimeClassInitialize(v12, v18, v17, v16, v15, v14, v13);
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
      *a1 = v12;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
