/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800360C4
 * Callers:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x180036088 (-GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180310D00 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x180311A60 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
 * Callees:
 *     <none>
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PeekStack(CCommonParentUndoUnit *this)
{
  struct _DPA *v1; // rcx
  struct IOleUndoUnit *result; // rax

  v1 = (struct _DPA *)*((_QWORD *)this + 7);
  result = 0LL;
  if ( v1 )
  {
    if ( *(_DWORD *)v1 )
      return (struct IOleUndoUnit *)DPA_GetPtr(v1, *(_DWORD *)v1 - 1);
  }
  return result;
}
