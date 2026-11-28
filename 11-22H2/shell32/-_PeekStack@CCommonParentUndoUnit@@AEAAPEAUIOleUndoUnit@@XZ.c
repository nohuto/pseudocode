/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800655A4
 * Callers:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x180065568 (-GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x1801B3D20 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803872F0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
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
