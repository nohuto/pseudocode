/*
 * XREFs of ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@@Z
 *     ?AddVisual@CVisualGroup@@IEAAJPEAVCVisual@@@Z
 *     ?Hide@CExcludeVisualReference@@QEAAXXZ
 *     ?HideVisuals@CVisualGroup@@QEAAXXZ
 *     ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?RemoveVisual@CVisualGroup@@IEAAXPEBVCVisual@@@Z
 *     ?Restore@CExcludeVisualReference@@UEAAXXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?RestoreVisuals@CVisualGroup@@QEAAXXZ
 *     ?Show@CExcludeVisualReference@@UEAAXXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 *     _lambda_f7805202518b118888e0b3d23c76c683_::operator()
 *     CComposition::ForEachCursorVisualReference__lambda_f7805202518b118888e0b3d23c76c683___
 * Callees:
 *     <none>
 */

struct CVisual *__fastcall CExcludeVisualReference::GetVisual(CExcludeVisualReference *this)
{
  __int64 v1; // rdx
  struct CVisual *result; // rax

  v1 = *((_QWORD *)this + 1);
  result = 0LL;
  if ( v1 )
  {
    return *(struct CVisual **)(v1 + 16);
  }
  return result;
}
