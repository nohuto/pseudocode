/*
 * XREFs of ?test_id@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA?AU_GUID@@XZ @ 0x180245F64
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::test_id(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // [rsp+0h] [rbp-18h]

  if ( *(_QWORD *)a1 )
    v3 = *(_OWORD *)(*(_QWORD *)a1 + 88LL);
  else
    v3 = 0LL;
  result = a2;
  *a2 = v3;
  return result;
}
