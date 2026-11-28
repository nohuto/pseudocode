/*
 * XREFs of ??$IsSubclassOf@VPreviousShareLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18038969C
 * Callers:
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x180389A28 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<PreviousShareLink>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           PreviousShareLink::s_pClassInfo);
}
