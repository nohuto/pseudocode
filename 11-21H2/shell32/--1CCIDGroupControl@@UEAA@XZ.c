/*
 * XREFs of ??1CCIDGroupControl@@UEAA@XZ @ 0x18048D10C
 * Callers:
 *     ??_ECCIDGroupControl@@UEAAPEAXI@Z @ 0x18048D2D0 (--_ECCIDGroupControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9ED0 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 */

void __fastcall CCIDGroupControl::~CCIDGroupControl(CCIDGroupControl *this)
{
  *(_QWORD *)this = &CCIDGroupControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CCIDGroupControl::`vftable'{for `ILabelControlCallback'};
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 30);
  DirectUI::Element::~Element(this);
}
