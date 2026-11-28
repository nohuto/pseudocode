/*
 * XREFs of ??$invoke@P6AXPEAU_TP_CALLBACK_ENVIRON_V3@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_CALLBACK_ENVIRON_V3@@@ZAEAPEAU1@@Z @ 0x18019CA54
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@$$A6AXPEAU1@@Z$1?DestroyThreadpoolEnvironment@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18019ED1C (--1-$unique_storage@U-$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@$$A6AXPEAU1@@Z$1-DestroyThre.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802275EC (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::invoke<void (*)(_TP_CALLBACK_ENVIRON_V3 *),_TP_CALLBACK_ENVIRON_V3 * &>(
        __int64 (__fastcall **a1)(_QWORD),
        _QWORD *a2)
{
  return (*a1)(*a2);
}
