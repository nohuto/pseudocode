/*
 * XREFs of ??$SafeRelease@UIExplorerCommand@@@@YAXPEAPEAUIExplorerCommand@@@Z @ 0x1804C09A0
 * Callers:
 *     ?s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z @ 0x1804C31F0 (-s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IExplorerCommand>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
