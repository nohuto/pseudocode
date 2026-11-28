/*
 * XREFs of ??$IsSubclassOf@VCPropertyButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18052F2C8
 * Callers:
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x18052F31C (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<CPropertyButton>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CPropertyButton::Class);
}
