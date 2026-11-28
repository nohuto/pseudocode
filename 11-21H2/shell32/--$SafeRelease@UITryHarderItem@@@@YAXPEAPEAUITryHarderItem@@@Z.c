/*
 * XREFs of ??$SafeRelease@UITryHarderItem@@@@YAXPEAPEAUITryHarderItem@@@Z @ 0x18021B060
 * Callers:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800ED434 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x1804B1C9C (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ITryHarderItem>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
