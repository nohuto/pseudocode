/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18041609C
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180414890 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801025B6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1804024AC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18041727C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        const WCHAR *pszItem,
        struct IPropertyStore *a6,
        const unsigned __int16 *a7,
        unsigned __int8 a8)
{
  const unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  unsigned __int64 v16; // r9
  int PackageFullNameFromAppId; // eax
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int64 v20; // [rsp+20h] [rbp-48h]
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+40h] [rbp-28h]
  CLockScreenApplicationManagerBase *v23; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 *v24; // [rsp+78h] [rbp+10h] BYREF

  v23 = this;
  v8 = (const unsigned __int16 *)pszItem;
  v9 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v15 = ParseAppUserModelId(v8, 0LL, &v24);
  if ( v15 >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      PackageFullNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a7, v16, v20, a2);
    }
    else
    {
      if ( a6 )
      {
        lpVtbl = a6->lpVtbl;
        v23 = (CLockScreenApplicationManagerBase *)a6;
        ((void (*)(void))lpVtbl->AddRef)();
        v22 = 21;
        v21 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v23, &v21, a2);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v23);
        if ( v15 >= 0 )
          goto LABEL_10;
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszItem, a2);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = v24;
      goto LABEL_12;
    }
LABEL_10:
    *a4 = a8;
    *a3 = v24;
LABEL_12:
    CoTaskMemFree_0(v9);
  }
  return (unsigned int)v15;
}
