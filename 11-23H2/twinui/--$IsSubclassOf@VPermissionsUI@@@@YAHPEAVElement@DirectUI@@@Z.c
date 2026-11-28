/*
 * XREFs of ??$IsSubclassOf@VPermissionsUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180432CE8
 * Callers:
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x180432A00 (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<PermissionsUI>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           PermissionsUI::s_pClassInfo);
}
