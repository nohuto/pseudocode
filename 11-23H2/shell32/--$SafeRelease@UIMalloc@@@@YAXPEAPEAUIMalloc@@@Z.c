/*
 * XREFs of ??$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z @ 0x1804C39CC
 * Callers:
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x1804C3B30 (--1CFolderShortcut@@AEAA@XZ.c)
 *     ??1CLimitedMalloc@@UEAA@XZ @ 0x1806249E0 (--1CLimitedMalloc@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IMalloc>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
