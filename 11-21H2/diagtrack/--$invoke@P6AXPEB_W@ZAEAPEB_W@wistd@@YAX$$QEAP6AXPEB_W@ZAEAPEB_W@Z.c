/*
 * XREFs of ??$invoke@P6AXPEB_W@ZAEAPEB_W@wistd@@YAX$$QEAP6AXPEB_W@ZAEAPEB_W@Z @ 0x1801E8470
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801E9054 (--1-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0@ZU-$integral_co.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEB_W@Z @ 0x1801FFA7C (-reset@-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0@ZU-$integra.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::invoke<void (*)(wchar_t const *),wchar_t const * &>(
        __int64 (__fastcall **a1)(_QWORD),
        _QWORD *a2)
{
  return (*a1)(*a2);
}
