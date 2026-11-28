/*
 * XREFs of ??$invoke@P6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@Z @ 0x1801D5194
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@$$A6AXPEAU1@@Z$1?DeleteProcThreadAttributeList@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801D5E2C (--1-$unique_storage@U-$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@$$A6AXPEAU1@@Z$1-DeleteP.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1801D64B8 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::invoke<void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),_PROC_THREAD_ATTRIBUTE_LIST * &>(
        __int64 (__fastcall **a1)(_QWORD),
        _QWORD *a2)
{
  return (*a1)(*a2);
}
