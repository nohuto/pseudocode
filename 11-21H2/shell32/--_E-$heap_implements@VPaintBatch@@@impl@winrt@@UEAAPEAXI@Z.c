/*
 * XREFs of ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800A5C18
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z @ 0x18014AD70 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PaintBatch@@UEAA@XZ @ 0x1800A5C54 (--1PaintBatch@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

PaintBatch *__fastcall winrt::impl::heap_implements<PaintBatch>::`vector deleting destructor'(PaintBatch *a1, char a2)
{
  PaintBatch::~PaintBatch(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x80uLL);
  return a1;
}
