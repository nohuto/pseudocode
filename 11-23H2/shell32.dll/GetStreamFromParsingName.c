/*
 * XREFs of ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 * Callers:
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_SetMode_0
 */

__int64 __fastcall GetStreamFromParsingName(char *a1, __int64 a2, struct IStream **a3)
{
  __int64 *v5; // rbx
  __int64 v6; // r8
  const char *v7; // r9
  int Data; // ebx
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v15, &v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
  Data = CreateItemFromPathFindData(a1, (struct IShellItem2 **)v5, v6, v7);
  if ( Data >= 0 )
  {
    v14 = 0LL;
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v14, v13);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v9);
    Data = BindCtx_SetMode_0(v11, v10, (LPBC *)v9);
    if ( Data >= 0 )
    {
      Data = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, GUID *, struct IStream **))(*(_QWORD *)v15 + 24LL))(
               v15,
               v14,
               &BHID_Stream,
               &GUID_0000000c_0000_0000_c000_000000000046,
               a3);
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return (unsigned int)Data;
}
