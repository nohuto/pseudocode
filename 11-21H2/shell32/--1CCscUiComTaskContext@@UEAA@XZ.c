/*
 * XREFs of ??1CCscUiComTaskContext@@UEAA@XZ @ 0x180116EB8
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$0 @ 0x1802BC205 (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$0.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$0 @ 0x1802BC33E (__QueryConnectionStateFromItem_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$0 @ 0x1804BE3DE (_CscTransitionItemsOffline_--_1_--dtor$0.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$0 @ 0x1804BE69F (_CscTransitionItemsOnline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscUiComTaskContext::~CCscUiComTaskContext(CCscUiComTaskContext *this)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
