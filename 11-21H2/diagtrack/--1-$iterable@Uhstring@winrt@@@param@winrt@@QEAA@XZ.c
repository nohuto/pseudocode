/*
 * XREFs of ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x18024C164
 * Callers:
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18024CA88 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$4 @ 0x18032526B (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::iterable<winrt::hstring>::~iterable<winrt::hstring>(__int64 a1)
{
  _BYTE *v1; // rax

  v1 = *(_BYTE **)(a1 + 8);
  if ( v1 )
    *v1 = 1;
  if ( !*(_BYTE *)(a1 + 16) )
    *(_QWORD *)a1 = 0LL;
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)a1);
}
