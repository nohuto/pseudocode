/*
 * XREFs of ??_ECHWNDView@@UEAAPEAXI@Z @ 0x18006D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2FD0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1SetDarkModeForWindows@@QEAA@XZ @ 0x180319920 (--1SetDarkModeForWindows@@QEAA@XZ.c)
 */

CHWNDView *__fastcall CHWNDView::`vector deleting destructor'(CHWNDView *this, char a2)
{
  *(_QWORD *)this = &CHWNDView::`vftable';
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>((char *)this + 296);
  SetDarkModeForWindows::~SetDarkModeForWindows((CHWNDView *)((char *)this + 264));
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x130uLL);
  return this;
}
