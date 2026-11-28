/*
 * XREFs of ?_Unchecked_erase@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1801D9F7C
 * Callers:
 *     ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801D2020 (--$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$_List_unchecked_cons.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x1800EC1B0 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Unchecked_erase(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-38h]
  _QWORD *v5; // [rsp+28h] [rbp-30h]
  char *v6; // [rsp+38h] [rbp-20h]
  char *v8; // [rsp+68h] [rbp+10h]

  v8 = (char *)a2;
  if ( a2 == a3 )
    return a3;
  v5 = *(_QWORD **)(a2 + 8);
  *v5 = a3;
  *(_QWORD *)(a3 + 8) = v5;
  v4 = 0LL;
  do
  {
    v6 = *(char **)v8;
    std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>((__int64)(v8 + 16));
    std::_Deallocate<16,0>(v8, 0x500uLL);
    v8 = v6;
    ++v4;
  }
  while ( v6 != (char *)a3 );
  *(_QWORD *)(a1 + 8) -= v4;
  return a3;
}
