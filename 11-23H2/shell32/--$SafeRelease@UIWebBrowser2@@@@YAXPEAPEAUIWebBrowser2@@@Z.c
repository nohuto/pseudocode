/*
 * XREFs of ??$SafeRelease@UIWebBrowser2@@@@YAXPEAPEAUIWebBrowser2@@@Z @ 0x1801BE508
 * Callers:
 *     ?SetSite@CBandProxy@@UEAAJPEAUIUnknown@@@Z @ 0x1801BE620 (-SetSite@CBandProxy@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CBandProxy@@EEAA@XZ @ 0x180408CD4 (--1CBandProxy@@EEAA@XZ.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x18056C754 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IWebBrowser2>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
