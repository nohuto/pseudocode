/*
 * XREFs of ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ABCD8
 * Callers:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800ABCAC (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800AC000 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800AC71C (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integral_co.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800AC740 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::~HttpRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  char *v2; // r14
  Concurrency::details::_CancellationTokenState *v3; // rcx
  __int64 (__fastcall ***v4)(); // rcx
  __int64 (__fastcall ***v5)(); // rcx
  __int64 (__fastcall ***v6)(); // rcx
  __int64 (__fastcall ***v7)(); // rcx
  __int64 (__fastcall ***v8)(); // rcx

  v2 = (char *)this + 136;
  WinHttpSetStatusCallback(*((HINTERNET *)this + 17), 0LL, 0x97F0C30u, 0LL);
  v3 = (Concurrency::details::_CancellationTokenState *)*((_QWORD *)this + 41);
  if ( v3 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      v3,
      *((struct Concurrency::details::_CancellationTokenRegistration **)this + 42));
  Concurrency::cancellation_token::_Clear((Microsoft::Diagnostics::HttpRequest *)((char *)this + 336));
  Concurrency::cancellation_token::_Clear((Microsoft::Diagnostics::HttpRequest *)((char *)this + 328));
  v4 = (__int64 (__fastcall ***)())*((_QWORD *)this + 40);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (__int64 (__fastcall ***)())*((_QWORD *)this + 37);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (__int64 (__fastcall ***)())*((_QWORD *)this + 34);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::vector<unsigned char>::_Tidy((char *)this + 232);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v2);
  v7 = (__int64 (__fastcall ***)())*((_QWORD *)this + 15);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::HttpRequest *)((char *)this + 80));
  std::vector<unsigned char>::_Tidy((char *)this + 56);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::HttpRequest *)((char *)this + 16));
  v8 = (__int64 (__fastcall ***)())*((_QWORD *)this + 1);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
}
