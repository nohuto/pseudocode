/*
 * XREFs of wil::details::lambda_call__lambda_13fec2594dc790981a55e5ca6219bca1___::_lambda_call__lambda_13fec2594dc790981a55e5ca6219bca1___ @ 0x18029E5D4
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$3 @ 0x18036485C (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$3.c)
 * Callees:
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18029ED74 (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1802A3650 (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_13fec2594dc790981a55e5ca6219bca1___::_lambda_call__lambda_13fec2594dc790981a55e5ca6219bca1___(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
    Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(*a1, *(_QWORD *)a1[1]);
    v2 = (_QWORD *)a1[2];
    v4 = *(_OWORD *)&off_180381730;
    return Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(*a1, &v4, *v2);
  }
  return result;
}
