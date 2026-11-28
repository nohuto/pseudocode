/*
 * XREFs of ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x1800266DC
 * Callers:
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x18002638C (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180026B90 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800A37A0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CA6C4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x180408728 (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1805A9118 (--1CPublishedItem@@EEAA@XZ.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1805D98F8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 * Callees:
 *     <none>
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
