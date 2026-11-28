/*
 * XREFs of ??$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z @ 0x1803CF990
 * Callers:
 *     ??1CSplitButton@@UEAA@XZ @ 0x1803CFBC8 (--1CSplitButton@@UEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x1804E0794 (--1CEnumThread@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
