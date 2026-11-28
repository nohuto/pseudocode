/*
 * XREFs of ??1HttpConnection@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053400
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VHttpConnection@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180120300 (-_Destroy@-$_Ref_count_obj2@VHttpConnection@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180054B5C (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integral_co.c)
 */

void __fastcall Microsoft::Diagnostics::HttpConnection::~HttpConnection(Microsoft::Diagnostics::HttpConnection *this)
{
  __int64 (__fastcall ***v2)(); // rcx

  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 56);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::HttpConnection *)((char *)this + 16));
  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 1);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
