/*
 * XREFs of ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x1801A8006
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A7D70 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802EE1D8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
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
