/*
 * XREFs of ?test_id@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA?AU_GUID@@XZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

_OWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::test_id(__int64 a1, struct tagRECT *a2)
{
  _OWORD *result; // rax
  struct tagRECT v3; // [rsp+0h] [rbp-18h]

  if ( *(_QWORD *)a1 )
  {
    v3 = *(struct tagRECT *)(*(_QWORD *)a1 + 120LL);
  }
  else
  {
    v3 = 0LL;
  }
  result = &a2->left;
  *a2 = v3;
  return result;
}
