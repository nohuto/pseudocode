/*
 * XREFs of ??$IsSubclassOf@VElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802BA4E8
 * Callers:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x1802BA550 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180389484 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::Element>(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 (__fastcall *v2)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  v2 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL);
  ClassInfoPtr = DirectUI::Element::GetClassInfoPtr();
  return v2(v1, ClassInfoPtr);
}
