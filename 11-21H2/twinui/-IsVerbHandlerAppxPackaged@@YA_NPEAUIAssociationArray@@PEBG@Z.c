/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1803F51D8
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1803F52F0 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IAssociationArray *a1, const unsigned __int16 *a2)
{
  __int64 v2; // rax
  bool v3; // si
  int (__fastcall *v5)(struct IAssociationArray *, __int64, _QWORD, GUID *, const unsigned __int16 **); // rbx
  const unsigned __int16 *v6; // rbx
  int (__fastcall *v7)(const unsigned __int16 *, __int64, const wchar_t *, void **); // rdi
  const unsigned __int16 *v8; // rbx
  int (__fastcall *v9)(const unsigned __int16 *, __int64, _QWORD, void **); // rdi
  void *v11; // [rsp+50h] [rbp+20h] BYREF
  const unsigned __int16 *v12; // [rsp+58h] [rbp+28h] BYREF
  void *v13; // [rsp+60h] [rbp+30h] BYREF

  v12 = a2;
  v2 = *(_QWORD *)a1;
  v3 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v5 = *(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, GUID *, const unsigned __int16 **))(v2 + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  if ( v5(a1, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v12) >= 0 )
  {
    v6 = v12;
    v7 = *(int (__fastcall **)(const unsigned __int16 *, __int64, const wchar_t *, void **))(*(_QWORD *)v12 + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v13,
      0LL);
    if ( v7(v6, 17760256LL, L"PackageId", &v13) >= 0 )
    {
      v8 = v12;
      v9 = *(int (__fastcall **)(const unsigned __int16 *, __int64, _QWORD, void **))(*(_QWORD *)v12 + 24LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v11,
        0LL);
      v3 = v9(v8, 458757LL, 0LL, &v11) >= 0;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v11);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return v3;
}
