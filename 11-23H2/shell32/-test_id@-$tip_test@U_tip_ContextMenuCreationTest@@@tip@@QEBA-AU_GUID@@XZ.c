/*
 * XREFs of ?test_id@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA?AU_GUID@@XZ @ 0x1801B3EFC
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x18036A74C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::test_id(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // [rsp+0h] [rbp-18h]

  if ( *(_QWORD *)a1 )
    v3 = *(_OWORD *)(*(_QWORD *)a1 + 120LL);
  else
    v3 = 0LL;
  result = a2;
  *a2 = v3;
  return result;
}
