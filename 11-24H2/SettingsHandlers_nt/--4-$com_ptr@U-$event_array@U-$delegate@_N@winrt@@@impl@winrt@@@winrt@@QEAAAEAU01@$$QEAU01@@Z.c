/*
 * XREFs of ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801983A8
 * Callers:
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z @ 0x18018F7D8 (--$exchange@U-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA-AU.c)
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z @ 0x1801B3C80 (-add_agile@-$event@U-$delegate@_N@winrt@@@winrt@@AEAA-AUevent_token@2@U-$delegate@_N@2@@Z.c)
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z @ 0x1801B6EE8 (-remove@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801B7C94 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

__int64 *__fastcall winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(a1);
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
