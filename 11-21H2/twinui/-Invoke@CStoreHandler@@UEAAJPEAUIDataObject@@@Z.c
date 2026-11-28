/*
 * XREFs of ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180266E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180066400 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180264B30 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x180266888 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CStoreHandler::Invoke(CStoreHandler *this, struct IDataObject *a2)
{
  signed int UrlPartFromShellItemName; // ebx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rax
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, __int64, LPCWSTR *); // rdi
  BOOL IsURLW; // eax
  enum _SIGDN v13; // edx
  enum URL_PART v14; // r8d
  bool Exists; // al
  wchar_t *v16; // r8
  __int64 v17; // r11
  unsigned __int16 *v18; // r8
  void *v19; // rbx
  __int64 (__fastcall *v20)(void *, const PROPERTYKEY *, unsigned __int16 **); // rdi
  __int64 v21; // rdx
  unsigned __int16 *v22; // rcx
  unsigned __int16 v23; // ax
  unsigned __int16 *v24; // rax
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v27; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+38h] [rbp-C8h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v34[96]; // [rsp+D0h] [rbp-30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  UrlPartFromShellItemName = SHGetItemFromDataObject(
                               a2,
                               DOGIF_DEFAULT,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
  if ( UrlPartFromShellItemName < 0 )
    goto LABEL_34;
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  if ( !v5 || !*v5 )
  {
    v10 = ppv;
    pszPath = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v11 = *(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v31 = -1LL;
    v32 = -1LL;
    UrlPartFromShellItemName = v11(v10, 2147647488LL, &pszPath);
    if ( UrlPartFromShellItemName < 0 )
      goto LABEL_30;
    IsURLW = PathIsURLW(pszPath);
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    if ( IsURLW )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName((struct IShellItem *)ppv, v13, v14, &v27);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_29;
      Exists = AssocElementQueryExists(v27, L"Action Protocol");
      v16 = L"ms-windows-store:Assoc?action=";
      if ( !Exists )
        v16 = (wchar_t *)L"ms-windows-store:Assoc?protocol=";
      UrlPartFromShellItemName = StringCchCopyW((char *)v34, 91LL, (char *)v16);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_29;
      v18 = v27;
    }
    else
    {
      v19 = ppv;
      v20 = *(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)ppv + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      UrlPartFromShellItemName = v20(v19, &PKEY_FileExtension, &v27);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_29;
      v17 = 91LL;
      v21 = 91LL;
      v22 = v34;
      do
      {
        if ( v21 == -2147483555 )
          break;
        v23 = *(unsigned __int16 *)((char *)v22 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v34);
        if ( !v23 )
          break;
        *v22++ = v23;
        --v21;
      }
      while ( v21 );
      v24 = v22 - 1;
      if ( v21 )
        v24 = v22;
      *v24 = 0;
      UrlPartFromShellItemName = v21 == 0 ? 0x8007007A : 0;
      if ( !v21 )
        goto LABEL_29;
      v18 = v27 + 1;
    }
    UrlPartFromShellItemName = StringCchCatW(v34, v17, v18);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
LABEL_30:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    if ( UrlPartFromShellItemName < 0 )
      goto LABEL_34;
    goto LABEL_31;
  }
  v6 = 91LL;
  v7 = v34;
  do
  {
    if ( v6 == -2147483555 )
      break;
    v8 = *(unsigned __int16 *)((char *)v7 + (char *)L"ms-windows-store:PDP?PFN=" - (char *)v34);
    if ( !v8 )
      break;
    *v7++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 1;
  if ( v6 )
    v9 = v7;
  *v9 = 0;
  UrlPartFromShellItemName = v6 == 0 ? 0x8007007A : 0;
  if ( v6 )
  {
    StringCchCatW(v34, 91LL, v5);
LABEL_31:
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.nShow = 1;
    pExecInfo.lpFile = (LPCWSTR)v34;
    if ( ShellExecuteExW(&pExecInfo) )
      UrlPartFromShellItemName = 0;
    else
      UrlPartFromShellItemName = ResultFromKnownLastError();
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)UrlPartFromShellItemName;
}
