/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x1800698D4
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1800760A8 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     _lambda_81e0bf097adecc523a638eed3673b419_::operator() @ 0x180136B4C (_lambda_81e0bf097adecc523a638eed3673b419_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800CFAE0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___ @ 0x180581D58 (wil--details--ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___--_ScopeExitFn__lambda_0b6f.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbsHelper(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        unsigned int a5)
{
  int v9; // esi
  HRESULT Instance; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  IUnknown *v15; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v17; // eax
  int v18; // eax
  bool v19; // bl
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+40h] [rbp-C0h]
  _BYTE *v26; // [rsp+48h] [rbp-B8h] BYREF
  char v27; // [rsp+50h] [rbp-B0h]
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pitem[16]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v32[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v33[48]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v9 = 0;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    memset_0(pitem, 0, 0xC0uLL);
    v26 = pitem;
    v27 = 1;
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_StateRepoDrivenCommand,
                 0LL,
                 &GUID_6f2df4a2_0d70_4356_8278_16ce3a6045fe,
                 (void **)&punk);
    v12 = Instance;
    if ( Instance < 0 )
      break;
    Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, _BYTE *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 v33);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v22 = 371LL;
      goto LABEL_25;
    }
    IUnknown_SetSite(punk, this[2]);
    v13 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, struct _GUID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
            punk,
            a2,
            &a4[v9],
            a5);
    if ( v13 < 0 )
    {
      v12 = v13;
      goto LABEL_26;
    }
    v29 = 0LL;
    lpsz = 0LL;
    v25 = 1;
    v12 = StringFromCLSID(&a4[v9], &lpsz);
    if ( v25 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v29,
        lpsz);
    if ( (v12 & 0x80000000) != 0 )
    {
      v20 = v12;
      v21 = 376LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)v20,
        ppv);
LABEL_21:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
      goto LABEL_26;
    }
    v14 = StringCchCopyW(v32, 0x40uLL, v29);
    v12 = v14;
    if ( v14 < 0 )
    {
      v20 = (unsigned int)v14;
      v21 = 377LL;
      goto LABEL_20;
    }
    v30 = 0LL;
    v15 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v17 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
            v15,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v30);
    v12 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17C,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)v17,
        ppv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_21;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, GUID *, _BYTE *))(*(_QWORD *)v30 + 32LL))(
            v30,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v12 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17D,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)v18,
        ppv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
      return v12;
    }
    v19 = DSA_InsertItem((HDSA)*this, 0x7FFFFFFF, pitem) < 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( v19 )
    {
      v27 = 0;
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
    }
    if ( ++v9 >= a3 )
      return 0LL;
  }
  v22 = 370LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___(&v26);
  return v12;
}
