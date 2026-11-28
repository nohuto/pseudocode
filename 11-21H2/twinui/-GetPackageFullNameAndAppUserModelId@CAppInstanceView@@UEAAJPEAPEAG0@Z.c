/*
 * XREFs of ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z @ 0x180306E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x18030E528 (-_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x1803F33F0 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::GetPackageFullNameAndAppUserModelId(
        struct IShellFolder **this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  void *v6; // rbx
  int FastPropertyStore; // edi
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax
  struct IPropertyStore *v11; // [rsp+50h] [rbp+30h] BYREF
  void *v12; // [rsp+58h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+40h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  FastPropertyStore = _GetFastPropertyStore(this[19], &v11);
  if ( FastPropertyStore >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    FastPropertyStore = IPropertyStore_GetString(v11, &PKEY_AppUserModel_ID, &pv);
    if ( FastPropertyStore >= 0 )
    {
      v12 = 0LL;
      CoTaskMemFree(0LL);
      FastPropertyStore = IPropertyStore_GetString(v11, &PKEY_AppUserModel_PackageFullName, &v12);
      if ( FastPropertyStore < 0 )
      {
        v6 = v12;
      }
      else
      {
        v8 = (unsigned __int16 *)v12;
        v12 = 0LL;
        *a2 = v8;
        v9 = (unsigned __int16 *)pv;
        pv = 0LL;
        *a3 = v9;
      }
      CoTaskMemFree(v6);
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)FastPropertyStore;
}
