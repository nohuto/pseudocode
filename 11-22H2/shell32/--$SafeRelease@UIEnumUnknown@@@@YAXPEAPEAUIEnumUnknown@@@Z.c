/*
 * XREFs of ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z @ 0x180293240
 * Callers:
 *     ??1CTopViewDescription@@AEAA@XZ @ 0x1802932D0 (--1CTopViewDescription@@AEAA@XZ.c)
 *     ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x1802952C0 (-SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x180295640 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 *     ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x1804318E0 (--1CPublishedItemEnumerator@@AEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IEnumUnknown>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
