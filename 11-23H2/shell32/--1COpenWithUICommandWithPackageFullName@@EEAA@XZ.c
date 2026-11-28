/*
 * XREFs of ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ @ 0x180111028
 * Callers:
 *     ??_ECOpenWithUICommandWithPackageFullName@@EEAAPEAXI@Z @ 0x1801110D0 (--_ECOpenWithUICommandWithPackageFullName@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall COpenWithUICommandWithPackageFullName::~COpenWithUICommandWithPackageFullName(
        COpenWithUICommandWithPackageFullName *this)
{
  *(_QWORD *)this = &COpenWithUICommandWithPackageFullName::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenWithUICommandWithPackageFullName::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &COpenWithUICommandWithPackageFullName::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &COpenWithUICommandWithPackageFullName::`vftable'{for `IOpenWithTypeOverride'};
  *((_QWORD *)this + 10) = &COpenWithUICommandWithPackageFullName::`vftable';
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 11);
  COpenWithUICommand::~COpenWithUICommand((void **)this);
}
