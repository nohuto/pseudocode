/*
 * XREFs of ??$SafeRelease@UIAccessible@@@@YAXPEAPEAUIAccessible@@@Z @ 0x18041A414
 * Callers:
 *     ?_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18041D7B0 (-_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x1805C9CA8 (--1CAccessible@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IAccessible>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
