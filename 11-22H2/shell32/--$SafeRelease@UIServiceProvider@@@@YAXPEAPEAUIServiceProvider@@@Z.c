/*
 * XREFs of ??$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z @ 0x1801C2D4C
 * Callers:
 *     ??1CSplitButton@@UEAA@XZ @ 0x1801C2D82 (--1CSplitButton@@UEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18057A004 (--1CEnumThread@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IServiceProvider>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
