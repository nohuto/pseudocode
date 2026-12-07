/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callers:
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_DiscoverRecycleBin(
        CRecycleBinManager *this,
        WCHAR *a2,
        struct IRecycleBin **a3)
{
  int RecycleBinByLocation; // ebx
  PWSTR v7; // rax
  __int64 *v8; // r9
  void **ppwsz; // rax
  const char *v10; // r9
  unsigned __int16 *v11; // r8
  void **v12; // rax
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-B8h] BYREF
  void *v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+60h] [rbp-A0h] BYREF

  RecycleBinByLocation = -2147024809;
  if ( !a2 )
  {
    return (unsigned int)RecycleBinByLocation;
  }
  if ( !*a2 )
  {
    return (unsigned int)RecycleBinByLocation;
  }
  v7 = StrStrIW(a2, L"\\$RECYCLE.BIN\\");
  if ( v7 )
  {
    if ( StringCchCopyNW(v21, 0x104uLL, a2, v7 - a2 + 1) >= 0 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBinByLocation(this, v21, a3, v8);
      if ( RecycleBinByLocation >= 0 )
      {
        return (unsigned int)RecycleBinByLocation;
      }
    }
  }
  v16 = 0;
  v18 = 0LL;
  v15 = 0;
  lpString2 = 0LL;
  RecycleBinByLocation = CRecycleBinManager::_GetCachedRecentQueryDetails(
                           this,
                           (char *)a2,
                           (enum CRecycleBinManager::CacheResult *)&v16,
                           (const unsigned __int16 **)&v18,
                           (enum tagRECYCLEBIN_TYPE *)&v15,
                           &lpString2);
  if ( RecycleBinByLocation < 0 )
  {
    goto LABEL_20;
  }
  if ( v16 == 1 )
  {
    RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin((__int64)this, v15, v18, a3);
    goto LABEL_18;
  }
  if ( v16 != 2 )
  {
    goto LABEL_19;
  }
  v20[0] = 0LL;
  v14 = 0;
  v17 = 0;
  ppwsz = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v20);
  RecycleBinByLocation = GetRecreatableRecycleBinLocation(
                           a2,
                           0,
                           lpString2,
                           &v17,
                           (enum tagRECYCLEBIN_TYPE *)&v14,
                           (LPWSTR *)ppwsz);
  if ( RecycleBinByLocation >= 0 )
  {
    if ( v17 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin((__int64)this, v15, v18, a3);
      if ( RecycleBinByLocation >= 0 )
      {
        v10 = (const char *)v15;
        v11 = v18;
LABEL_16:
        CRecycleBinManager::_CacheRecentQueryDetails((__int64)this, (char *)a2, v11, v10);
      }
    }
    else
    {
      RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin(this, v14, (const WCHAR *)v20[0], a3);
      if ( RecycleBinByLocation >= 0 )
      {
        v10 = (const char *)v14;
        v11 = (unsigned __int16 *)v20[0];
        goto LABEL_16;
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v20);
LABEL_18:
  if ( RecycleBinByLocation >= 0 )
  {
LABEL_19:
    if ( v16 )
    {
      return (unsigned int)RecycleBinByLocation;
    }
  }
LABEL_20:
  v20[0] = 0LL;
  v14 = 0;
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v20);
  RecycleBinByLocation = GetRecreatableRecycleBinLocation(
                           a2,
                           0,
                           0LL,
                           0LL,
                           (enum tagRECYCLEBIN_TYPE *)&v14,
                           (LPWSTR *)v12);
  if ( RecycleBinByLocation >= 0 )
  {
    RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin(this, v14, (const WCHAR *)v20[0], a3);
    if ( RecycleBinByLocation >= 0 )
    {
      CRecycleBinManager::_CacheRecentQueryDetails((__int64)this, (char *)a2, (WCHAR *)v20[0], (const char *)v14);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v20);
  return (unsigned int)RecycleBinByLocation;
}
