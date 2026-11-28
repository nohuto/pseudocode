/*
 * XREFs of ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18027E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800588A8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18027C428 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18027E0F8 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CStoreHandler::Invoke(CStoreHandler *this, struct IDataObject *a2)
{
  signed int UrlPartFromShellItemName; // ebx
  char *v5; // r8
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
  unsigned __int16 *v17; // r8
  void *v18; // rbx
  __int64 (__fastcall *v19)(void *, const PROPERTYKEY *, unsigned __int16 **); // rdi
  __int64 v20; // rdx
  unsigned __int16 *v21; // rcx
  unsigned __int16 v22; // ax
  unsigned __int16 *v23; // rax
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[96]; // [rsp+D0h] [rbp-30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  UrlPartFromShellItemName = SHGetItemFromDataObject(
                               a2,
                               DOGIF_DEFAULT,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
  if ( UrlPartFromShellItemName < 0 )
    goto LABEL_34;
  v5 = (char *)*((_QWORD *)this + 6);
  if ( !v5 || !*(_WORD *)v5 )
  {
    v10 = ppv;
    pszPath = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v11 = *(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v30 = -1LL;
    v31 = -1LL;
    UrlPartFromShellItemName = v11(v10, 2147647488LL, &pszPath);
    if ( UrlPartFromShellItemName < 0 )
      goto LABEL_30;
    IsURLW = PathIsURLW(pszPath);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    if ( IsURLW )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName((struct IShellItem *)ppv, v13, v14, &v26);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_29;
      Exists = AssocElementQueryExists(v26, L"Action Protocol");
      v16 = L"ms-windows-store:Assoc?action=";
      if ( !Exists )
        v16 = (wchar_t *)L"ms-windows-store:Assoc?protocol=";
      UrlPartFromShellItemName = StringCchCopyW((char *)v33, 91LL, (char *)v16);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_29;
      v17 = v26;
    }
    else
    {
      v18 = ppv;
      v19 = *(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)ppv + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      UrlPartFromShellItemName = v19(v18, &PKEY_FileExtension, &v26);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_29;
      v20 = 91LL;
      v21 = v33;
      do
      {
        if ( v20 == -2147483555 )
          break;
        v22 = *(unsigned __int16 *)((char *)v21 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v33);
        if ( !v22 )
          break;
        *v21++ = v22;
        --v20;
      }
      while ( v20 );
      v23 = v21 - 1;
      if ( v20 )
        v23 = v21;
      *v23 = 0;
      UrlPartFromShellItemName = v20 == 0 ? 0x8007007A : 0;
      if ( !v20 )
        goto LABEL_29;
      v17 = v26 + 1;
    }
    UrlPartFromShellItemName = StringCchCatW(v33, 91LL, (char *)v17);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
LABEL_30:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    if ( UrlPartFromShellItemName < 0 )
      goto LABEL_34;
    goto LABEL_31;
  }
  v6 = 91LL;
  v7 = v33;
  do
  {
    if ( v6 == -2147483555 )
      break;
    v8 = *(unsigned __int16 *)((char *)v7 + (char *)L"ms-windows-store:PDP?PFN=" - (char *)v33);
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
    StringCchCatW(v33, 91LL, v5);
LABEL_31:
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.nShow = 1;
    pExecInfo.lpFile = (LPCWSTR)v33;
    if ( ShellExecuteExW(&pExecInfo) )
      UrlPartFromShellItemName = 0;
    else
      UrlPartFromShellItemName = ResultFromKnownLastError();
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)UrlPartFromShellItemName;
}
