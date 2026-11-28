/*
 * XREFs of ??1COpenWithUICommand@@UEAA@XZ @ 0x18010F5F8
 * Callers:
 *     ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ @ 0x18010F620 (--1COpenWithUICommandWithPackageFullName@@EEAA@XZ.c)
 *     ??_GCOpenWithUICommand@@UEAAPEAXI@Z @ 0x18010F680 (--_GCOpenWithUICommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall COpenWithUICommand::~COpenWithUICommand(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(this + 9);
  CSimpleUICommand::~CSimpleUICommand((CSimpleUICommand *)this);
}
