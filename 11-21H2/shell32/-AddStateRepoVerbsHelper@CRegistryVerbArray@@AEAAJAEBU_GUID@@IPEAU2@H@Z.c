/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x1800E2910
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180086470 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     _lambda_cbf65a7898a14a46ff967d121562a5cc_::operator() @ 0x1804E7A64 (_lambda_cbf65a7898a14a46ff967d121562a5cc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800D7310 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  HRESULT v12; // ebx
  int v13; // eax
  IUnknown *v14; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v16; // eax
  bool v17; // bl
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v23; // [rsp+40h] [rbp-C0h]
  __int64 *v24; // [rsp+48h] [rbp-B8h]
  char v25; // [rsp+50h] [rbp-B0h]
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v30[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[48]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v9 = 0;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    memset_0(pitem, 0, 0xC0uLL);
    v24 = pitem;
    v25 = 1;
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
                 v31);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v21 = 287LL;
      goto LABEL_25;
    }
    IUnknown_SetSite(punk, this[2]);
    v12 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, struct _GUID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
            punk,
            a2,
            &a4[v9],
            a5);
    if ( v12 < 0 )
      goto LABEL_26;
    v28 = 0LL;
    lpsz = 0LL;
    v23 = 1;
    v12 = StringFromCLSID(&a4[v9], &lpsz);
    if ( v23 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v28,
        lpsz);
    if ( v12 < 0 )
    {
      v19 = (unsigned int)v12;
      v20 = 292LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)v19);
      goto LABEL_22;
    }
    v13 = StringCchCopyW((char *)v30, 64LL, (char *)v28);
    v12 = v13;
    if ( v13 < 0 )
    {
      v19 = (unsigned int)v13;
      v20 = 293LL;
      goto LABEL_21;
    }
    v27 = 0LL;
    v14 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v16 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
            v14,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v27);
    v12 = v16;
    if ( v16 < 0 )
    {
      v18 = 296LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
LABEL_22:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
      goto LABEL_26;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v27 + 32LL))(
            v27,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v12 = v16;
    if ( v16 < 0 )
    {
      v18 = 297LL;
      goto LABEL_18;
    }
    v17 = DSA_InsertItem((HDSA)*this, 0x7FFFFFFF, pitem) < 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( v17 )
    {
      v25 = 0;
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
    }
    if ( ++v9 >= a3 )
      return 0LL;
  }
  v21 = 286LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (const char *)(unsigned int)Instance);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
  return (unsigned int)v12;
}
