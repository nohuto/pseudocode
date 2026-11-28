/*
 * XREFs of ??$IsSubclassOf@VCheckboxContentElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804E8C14
 * Callers:
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x1804EB150 (-_CreateAndAddLabel@CheckboxElement@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<CheckboxContentElement>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CheckboxContentElement::s_pClassInfo);
}
