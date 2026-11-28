/*
 * XREFs of ??$SafeRelease@UIBindScopeDialog@@@@YAXPEAPEAUIBindScopeDialog@@@Z @ 0x18028B85C
 * Callers:
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18028B904 (--1CScopeDialog@@AEAA@XZ.c)
 *     ?SetScope@CScopeDialog@@UEAAJPEAUIScope@@@Z @ 0x18028D940 (-SetScope@CScopeDialog@@UEAAJPEAUIScope@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IBindScopeDialog>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
