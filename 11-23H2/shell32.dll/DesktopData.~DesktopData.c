/*
 * XREFs of ??1DesktopData@@QEAA@XZ
 * Callers:
 *     ??_GDesktopData@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopData::~DesktopData(DesktopData *this)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx

  *(_QWORD *)this = &DesktopData::`vftable';
  v2 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  v3 = (char *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `eh vector destructor iterator'(v3, 32LL, *((_QWORD *)v3 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v4);
  }
  SimpleList<WorkspaceData>::Clear((__int64)this + 32);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 2);
}
