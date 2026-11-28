/*
 * XREFs of ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x180030B28
 * Callers:
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800308E0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180031370 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x1803867D8 (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180440A80 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x180510DA0 (--1CPublishedItem@@EEAA@XZ.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x18053D15C (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellLinkW>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
