/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CoTaskMemFree_0
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        char **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        char *pszItem,
        struct IPropertyStore *a6,
        const unsigned __int16 *a7,
        unsigned __int8 a8)
{
  char *v8; // rcx
  char *v9; // rbx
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
  char *v24; // [rsp+78h] [rbp+10h] BYREF

  v23 = this;
  v8 = pszItem;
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
      {
        ++v16;
      }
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
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v23, &v21, (unsigned __int16 **)a2);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v23);
        if ( v15 >= 0 )
        {
          goto LABEL_10;
        }
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)pszItem, (unsigned __int16 **)a2);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = v24;
      goto LABEL_12;
    }
LABEL_10:
    *a4 = a8;
    *a3 = (unsigned __int16 *)v24;
LABEL_12:
    CoTaskMemFree_0(v9);
  }
  return (unsigned int)v15;
}
