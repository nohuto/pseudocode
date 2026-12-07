/*
 * XREFs of ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ
 * Callers:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z
 *     DPA_DeletePtr
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PopStack(CCommonParentUndoUnit *this)
{
  struct IOleUndoUnit *v2; // rbx
  struct _DPA *v3; // rcx
  unsigned int MemoryUsage; // eax
  unsigned int v5; // ecx

  v2 = 0LL;
  v3 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( *(int *)v3 > 0 )
    {
      v2 = (struct IOleUndoUnit *)DPA_DeletePtr(v3, *(_DWORD *)v3 - 1);
    }
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v3, v2);
    v5 = *((_DWORD *)this + 17);
    if ( MemoryUsage <= v5 )
    {
      *((_DWORD *)this + 17) = v5 - MemoryUsage;
    }
    else
    {
      *((_DWORD *)this + 17) = 0;
    }
  }
  return v2;
}
