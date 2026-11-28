/*
 * XREFs of ??1CFilePropSheetPage@@MEAA@XZ @ 0x18006045C
 * Callers:
 *     ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x180060420 (--_ECFilePropSheetPage@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180060518 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1PropSheetAccAnnotation@@QEAA@XZ @ 0x1801136A0 (--1PropSheetAccAnnotation@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilePropSheetPage::~CFilePropSheetPage(CFilePropSheetPage *this)
{
  __int64 v2; // rcx
  CFolderContentsInfo *v3; // rcx

  *(_QWORD *)this = &CFilePropSheetPage::`vftable';
  v2 = *((_QWORD *)this + 173);
  *((_QWORD *)this + 173) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  *((_QWORD *)this + 161) = 0LL;
  if ( v3 )
    CFolderContentsInfo::Release(v3);
  CloseHandle(*((HANDLE *)this + 172));
  CoTaskMemFree(*((LPVOID *)this + 4));
  CoTaskMemFree(*((LPVOID *)this + 179));
  PropSheetAccAnnotation::~PropSheetAccAnnotation((CFilePropSheetPage *)((char *)this + 1456));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((char *)this + 1400);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((char *)this + 24);
}
