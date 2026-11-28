/*
 * XREFs of ??$SafeRelease@UICategoryDescription@@@@YAXPEAPEAUICategoryDescription@@@Z @ 0x1802D6EAC
 * Callers:
 *     ??$HashTable_ReleaseCB@UICategoryDescription@@@@YAXPEAUICategoryDescription@@@Z @ 0x1802D6E70 (--$HashTable_ReleaseCB@UICategoryDescription@@@@YAXPEAUICategoryDescription@@@Z.c)
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x1802DC360 (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ICategoryDescription>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
