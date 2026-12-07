/*
 * XREFs of ??$IsSubclassOf@VButton3d@@@@YAHPEAVElement@DirectUI@@@Z
 * Callers:
 *     ??$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsSubclassOf<Button3d>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           Button3d::Class);
}
