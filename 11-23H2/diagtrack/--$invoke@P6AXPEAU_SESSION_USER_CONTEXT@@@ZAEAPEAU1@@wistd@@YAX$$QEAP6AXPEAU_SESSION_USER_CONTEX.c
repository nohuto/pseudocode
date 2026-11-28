/*
 * XREFs of ??$invoke@P6AXPEAU_SESSION_USER_CONTEXT@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_SESSION_USER_CONTEXT@@@ZAEAPEAU1@@Z @ 0x1801ADBAC
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801AE570 (--1-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1-UMgrFreeSessi.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::invoke<void (*)(_SESSION_USER_CONTEXT *),_SESSION_USER_CONTEXT * &>(
        __int64 (__fastcall **a1)(_QWORD),
        _QWORD *a2)
{
  return (*a1)(*a2);
}
