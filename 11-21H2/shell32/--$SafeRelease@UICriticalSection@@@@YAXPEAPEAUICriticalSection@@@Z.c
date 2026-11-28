/*
 * XREFs of ??$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z @ 0x180302E04
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x180302FE8 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ??1CItemStore@@AEAA@XZ @ 0x18040B4C8 (--1CItemStore@@AEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ICriticalSection>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
