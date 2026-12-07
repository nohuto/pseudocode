/*
 * XREFs of ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IPropertyStore_GetFileTime
 *     IPropertyStore_SetBool
 *     IPropertyStore_SetFileTime
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_AddContactProperties(
        const ITEMIDLIST **this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  FILETIME v13; // [rsp+40h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v15[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v16[264]; // [rsp+270h] [rbp+170h] BYREF

  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = a3;
  v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
         a2,
         &PKEY_ItemId,
         &SystemTime);
  if ( v6 >= 0 )
  {
    SystemTime.wYear = 19;
    *(_DWORD *)&SystemTime.wHour = 4456448;
    v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
           a2,
           &PKEY_SFGAOFlags,
           &SystemTime);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool((__int64)a2, (__int64)&PKEY_IsFolder, 0);
      if ( v6 >= 0 )
      {
        if ( (int)IPropertyStore_GetFileTime((__int64)a2, v7, v8, &v13) < 0 )
        {
          SystemTime = 0LL;
          GetSystemTime(&SystemTime);
          if ( SystemTimeToFileTime(&SystemTime, &FileTime) || ResultFromKnownLastError() >= 0 )
          {
            IPropertyStore_SetFileTime((__int64)a2, v9, FileTime, 257, 257);
          }
        }
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)DisplayNameOfAsString(0LL, this[8], 0x8000u, (unsigned __int16 **)&pv) >= 0
          && (int)StringCchPrintfW(v16, 260LL, L"%s\\%s", pv, a3) >= 0 )
        {
          memset_0(v15, 0, 0x208uLL);
          if ( (int)GetCacheLocationForImage(v16, v15) >= 0 )
          {
            SystemTime.wYear = 31;
            *(_QWORD *)&SystemTime.wHour = v15;
            ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
              a2,
              &PKEY_ImageParsingName,
              &SystemTime);
          }
        }
        CoTaskMemFree(pv);
      }
    }
  }
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_PropList_ContentViewModeForBrowse,
    &SystemTime);
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, _SYSTEMTIME *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_PropList_TileInfo,
    &SystemTime);
  return (unsigned int)v6;
}
