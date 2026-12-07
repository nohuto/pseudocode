/*
 * XREFs of ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z
 * Callees:
 *     ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall MRTUtils::MsAppxUriToFilePath(
        LPCWSTR pwzURI,
        const unsigned __int16 *a2,
        struct IResourceMap *a3,
        struct IUri *a4)
{
  int Uri; // ebx
  unsigned __int16 **v9; // r8
  TileUtils *v11; // [rsp+30h] [rbp-18h] BYREF
  IUri *ppURI[2]; // [rsp+38h] [rbp-10h] BYREF

  ppURI[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppURI);
  Uri = CreateUri(pwzURI, 0x4000u, 0LL, ppURI);
  if ( Uri >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    Uri = AppXIUriToFileIUri((__int64)ppURI[0], (__int64)a2, (__int64)a3, 1LL, (__int64)&v11);
    if ( Uri >= 0 )
    {
      Uri = TileUtils::ConvertFileIUriToFilePath(v11, a4, v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppURI);
  return (unsigned int)Uri;
}
