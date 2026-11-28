/*
 * XREFs of ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18064A588
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A9380 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18064A68C (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemInKnownFolder @ 0x1800A3460 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x1805824DC (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

LONG __fastcall GetBackgroundColorForAppUserModelId(PCWSTR pszItem, unsigned int *a2)
{
  LONG result; // eax
  __int64 *v5; // rbx
  HRESULT v6; // ebx
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-158h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-154h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-150h] BYREF
  __int64 v10; // [rsp+40h] [rbp-148h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+E0h] [rbp-A8h] BYREF

  *a2 = 0;
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  result = ParseApplicationUserModelId(
             pszItem,
             &packageFamilyNameLength,
             packageFamilyName,
             &packageRelativeApplicationIdLength,
             packageRelativeApplicationId);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v9 = 0LL;
    v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v9, &v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
    v6 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)v5);
    if ( v6 >= 0 )
    {
      *a2 = GetTileBackgroundColorForItem(v9);
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    return v6;
  }
  return result;
}
