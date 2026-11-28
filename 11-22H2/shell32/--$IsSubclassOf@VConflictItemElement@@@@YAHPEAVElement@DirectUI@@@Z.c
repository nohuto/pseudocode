/*
 * XREFs of ??$IsSubclassOf@VConflictItemElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180586454
 * Callers:
 *     ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z @ 0x180586550 (--$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<ConflictItemElement>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           ConflictItemElement::s_pClassInfo);
}
