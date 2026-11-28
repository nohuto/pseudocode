/*
 * XREFs of ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x18006B42C
 * Callers:
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18000E600 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180057EE0 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180092A00 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CAB34 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x180407F08 (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1805A8838 (--1CPublishedItem@@EEAA@XZ.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1805D8FE8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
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
