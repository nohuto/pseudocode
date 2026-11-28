/*
 * XREFs of ??0COpenWithUICommandWithPackageFullName@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2@Z @ 0x180110F64
 * Callers:
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z @ 0x1801111F4 (-Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_G.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B214C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z @ 0x180110ECC (--0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z.c)
 */

COpenWithUICommandWithPackageFullName *__fastcall COpenWithUICommandWithPackageFullName::COpenWithUICommandWithPackageFullName(
        COpenWithUICommandWithPackageFullName *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        __int64 a4,
        unsigned __int16 *a5,
        char *a6)
{
  char *v7; // rdx
  const char *v8; // r9
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  COpenWithUICommand::COpenWithUICommand(this, a2, a3, a4, a5);
  v7 = a6;
  *(_QWORD *)this = &COpenWithUICommandWithPackageFullName::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenWithUICommandWithPackageFullName::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &COpenWithUICommandWithPackageFullName::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &COpenWithUICommandWithPackageFullName::`vftable'{for `IOpenWithTypeOverride'};
  *((_QWORD *)this + 10) = &COpenWithUICommandWithPackageFullName::`vftable';
  *((_QWORD *)this + 11) = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v10,
    v7,
    0xFFFFFFFFFFFFFFFFuLL,
    v8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)this + 11,
    &v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v10);
  return this;
}
