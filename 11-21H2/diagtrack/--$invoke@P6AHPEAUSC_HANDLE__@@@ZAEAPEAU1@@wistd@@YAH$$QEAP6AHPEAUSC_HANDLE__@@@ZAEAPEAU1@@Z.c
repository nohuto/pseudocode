/*
 * XREFs of ??$invoke@P6AHPEAUSC_HANDLE__@@@ZAEAPEAU1@@wistd@@YAH$$QEAP6AHPEAUSC_HANDLE__@@@ZAEAPEAU1@@Z @ 0x180188440
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180188608 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1-CloseServiceHandle@@YAH.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::invoke<int (*)(SC_HANDLE__ *),SC_HANDLE__ * &>(__int64 (__fastcall **a1)(_QWORD), _QWORD *a2)
{
  return (*a1)(*a2);
}
