/*
 * XREFs of ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z
 * Callers:
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1CPropVariant@@QEAA@XZ
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PropVariantToIDList
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SyncProviderTelemetryHelpers::GetFilePath(struct IShellItem *a1, unsigned __int16 **a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  ITEMIDLIST *v7; // rcx
  HRESULT v8; // eax
  const ITEMIDLIST *v10; // [rsp+28h] [rbp-58h] BYREF
  char v11; // [rsp+30h] [rbp-50h]
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a2 = 0LL;
  v14 = 0LL;
  v4 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v14, a1, 8u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    LODWORD(ppv) = 0;
    *(GUID *)&pvar.vt = PKEY_Home_GraphFileType.fmtid;
    *((_DWORD *)&pvar.decVal + 4) = PKEY_Home_GraphFileType.pid;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                &v14,
                (__int128 *)&pvar,
                (LONG *)&ppv) >= 0
      && (_DWORD)ppv )
    {
      pvar.vt = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
             v14,
             &PKEY_DelegateIDList,
             &pvar);
      v5 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
          (const char *)(unsigned int)v6);
LABEL_7:
        CPropVariant::~CPropVariant(&pvar);
        goto LABEL_21;
      }
      pidl = 0LL;
      v10 = 0LL;
      v11 = 1;
      v5 = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&v10);
      if ( v11 )
      {
        v7 = (ITEMIDLIST *)pidl;
        pidl = v10;
        if ( v7 )
        {
          CoTaskMemFree(v7);
        }
      }
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          40LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
          (const char *)(unsigned int)v5);
LABEL_13:
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl);
        goto LABEL_7;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v5 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          42LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
          (const char *)(unsigned int)v8);
LABEL_16:
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&ppv);
        goto LABEL_13;
      }
      v5 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 40LL))(
             ppv,
             2147844096LL,
             a2);
      if ( v5 < 0 )
      {
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&ppv);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl);
      CPropVariant::~CPropVariant(&pvar);
    }
    else
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147844096LL,
             a2);
      if ( v5 < 0 )
      {
        goto LABEL_21;
      }
    }
    v5 = 0;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    29LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
    (const char *)(unsigned int)v4);
LABEL_21:
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v14);
  return (unsigned int)v5;
}
