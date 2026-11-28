/*
 * XREFs of ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804741AC
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180472C54 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804734D0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_13 @ 0x180171E1E (BindCtx_AddObjectParam_13.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetThumbnailHandlerAndStreamFromUrl(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        struct IStream **a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, _QWORD, GUID *, GUID *, __int64 *); // rdi
  LPBC ppbc; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppbc);
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 >= 0 )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
    if ( CreateUri(a2, 4u, 0LL, &ppURI) >= 0
      || (v8 = BindCtx_AddObjectParam_13((__int64)ppbc, v9, (__int64)a1), v8 >= 0) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateItemFromParsingName(a2, ppbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        v10 = ppv;
        v11 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        v8 = v11(v10, 0LL, &GUID_021003e9_aac0_4975_979f_14b5d4e717f8, &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b, &v14);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, struct IStream **, GUID *, void **))(*(_QWORD *)v14 + 32LL))(
                 v14,
                 0LL,
                 &BHID_ThumbnailHandler,
                 a3,
                 &GUID_e357fccd_a995_4576_b01f_234630154e96,
                 a5);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v8;
}
