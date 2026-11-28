/*
 * XREFs of ??$invoke@P6AXPEAUEDP_CONTEXT@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAUEDP_CONTEXT@@@ZAEAPEAU1@@Z @ 0x1802D871C
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802D8918 (--1-$unique_storage@U-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeContext@@YAX0@ZU-$.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::invoke<void (*)(EDP_CONTEXT *),EDP_CONTEXT * &>(
        __int64 (__fastcall **a1)(_QWORD),
        _QWORD *a2)
{
  return (*a1)(*a2);
}
