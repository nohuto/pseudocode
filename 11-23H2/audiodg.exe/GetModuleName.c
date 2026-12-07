/*
 * XREFs of ?GetModuleName@@YAXAEBU_GUID@@PEAUIComCatalog@@PEAUIPropertyStore@@PEAPEAG3@Z
 * Callers:
 *     ?GetModuleInfo@@YAXPEBGW4APO_TYPE@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101U?$integral_constant@_N$00@0@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall GetModuleName(
        const struct _GUID *a1,
        struct IComCatalog *a2,
        struct IPropertyStore *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  HRESULT v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  char *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  void **v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  const char *v20; // r9
  CO_DEVICE_CATALOG_COOKIE cookie; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C8h] BYREF
  _WORD *v24; // [rsp+48h] [rbp-C0h] BYREF
  PROPVARIANT deviceInstanceId; // [rsp+50h] [rbp-B8h] BYREF
  void *v26[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-88h]
  __int128 v28; // [rsp+88h] [rbp-80h]
  int v29; // [rsp+98h] [rbp-70h]
  void *v30; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v31; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v28 = (__int128)*a1;
  v29 = 100;
  cookie = 0LL;
  memset(&deviceInstanceId, 0, sizeof(deviceInstanceId));
  try
  {
    if ( ((int (*)(void))a3->lpVtbl->GetValue)() >= 0 && deviceInstanceId.vt == 31 )
    {
      cookie = 0LL;
      v8 = CoRegisterDeviceCatalog(deviceInstanceId.bstrVal, &cookie);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          49LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
          (const char *)(unsigned int)v8);
      }
      std::wstring::wstring((__int64)v26, deviceInstanceId.bstrVal);
      v11 = (char *)v26;
      if ( v27 >= 8 )
      {
        v11 = (char *)v26[0];
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v23,
        v11,
        v9,
        v10);
      if ( v23 )
      {
        *a5 = v23;
      }
      if ( v27 >= 8 )
      {
        std::_Deallocate<16,0>(v26[0], 2 * v27 + 2);
      }
    }
    v24 = 0LL;
    v12 = *(_QWORD *)a2;
    v22 = 0LL;
    if ( (*(int (__fastcall **)(struct IComCatalog *, const struct _GUID *, GUID *, __int64 *))(v12 + 24))(
           a2,
           a1,
           &GUID_000001e2_0000_0000_c000_000000000046,
           &v22) >= 0
      && (*(int (__fastcall **)(__int64, __int64, _WORD **))(*(_QWORD *)v22 + 32LL))(v22, 1LL, &v24) >= 0 )
    {
      std::wstring::wstring((__int64)v26, v24);
      v15 = v26;
      if ( v27 >= 8 )
      {
        v15 = (void **)v26[0];
      }
      v16 = std::_Traits_find_last_of<std::char_traits<unsigned short>>(v15, (__int64)v26[2], v13, v14, 2LL);
      v17 = std::wstring::substr(v26, (__int64)&v30, v16 + 1);
      if ( *(_QWORD *)(v17 + 24) >= 8uLL )
      {
        v17 = *(_QWORD *)v17;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v23,
        (char *)v17,
        v18,
        v19);
      if ( v31 >= 8 )
      {
        std::_Deallocate<16,0>(v30, 2 * v31 + 2);
      }
      if ( v23 )
      {
        *a4 = v23;
      }
      if ( v27 >= 8 )
      {
        std::_Deallocate<16,0>(v26[0], 2 * v27 + 2);
      }
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v22);
    PropVariantClear(&deviceInstanceId);
    if ( cookie )
    {
      CoRevokeDeviceCatalog(cookie);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47,
      (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      v20);
  }
}
