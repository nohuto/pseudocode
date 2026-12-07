/*
 * XREFs of ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ReleaseActiveDesktop(struct IActiveDesktop **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) )
  {
    *a1 = 0LL;
  }
  return 0LL;
}
