/*
 * XREFs of ??$invoke@P6AKPEAX@ZAEAPEAX@wistd@@YAK$$QEAP6AKPEAX@ZAEAPEAX@Z @ 0x180167370
 * Callers:
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800BFC38 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PerfCloseQueryHandle@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016800C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PerfCloseQueryHandle@@YAK0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@$$A6AKPEAX@Z$1?CancelMibChangeNotify2@@YAK0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B1EF8 (--1-$unique_storage@U-$handle_null_only_resource_policy@$$A6AKPEAX@Z$1-CancelMibChangeNotify2@@Y.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B1F30 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PowerSettingUnregisterNotification@@YA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801B4B28 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PowerSettingUnregisterNotification.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::invoke<unsigned long (*)(void *),void * &>(__int64 (__fastcall **a1)(_QWORD), _QWORD *a2)
{
  return (*a1)(*a2);
}
