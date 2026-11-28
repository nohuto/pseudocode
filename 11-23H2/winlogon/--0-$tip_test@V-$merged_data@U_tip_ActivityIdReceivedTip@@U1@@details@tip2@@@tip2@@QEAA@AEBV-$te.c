/*
 * XREFs of ??0?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@AEBV?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@@Z @ 0x140054444
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14000CA40 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a2 + 48);
  *a1 = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 288));
  return a1;
}
