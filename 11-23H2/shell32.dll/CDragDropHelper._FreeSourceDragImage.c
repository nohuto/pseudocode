/*
 * XREFs of ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CDragDropHelper::_FreeSourceDragImage(CDragDropHelper *this)
{
  HDC v2; // rcx

  v2 = (HDC)*((_QWORD *)this + 8);
  if ( v2 )
  {
    DeleteDC(v2);
    *((_QWORD *)this + 8) = 0LL;
  }
}
