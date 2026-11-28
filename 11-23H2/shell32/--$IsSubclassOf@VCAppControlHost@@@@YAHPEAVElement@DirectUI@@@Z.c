/*
 * XREFs of ??$IsSubclassOf@VCAppControlHost@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180530B8C
 * Callers:
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x180530C34 (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<CAppControlHost>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CAppControlHost::Class);
}
