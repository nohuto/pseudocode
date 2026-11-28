/*
 * XREFs of ??_GPaintBatch@@UEAAPEAXI@Z @ 0x1805FCC70
 * Callers:
 *     ??_EPaintBatch@@WBA@EAAPEAXI@Z @ 0x180180300 (--_EPaintBatch@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1PaintBatch@@UEAA@XZ @ 0x1805FC4E4 (--1PaintBatch@@UEAA@XZ.c)
 */

PaintBatch *__fastcall PaintBatch::`scalar deleting destructor'(PaintBatch *this, char a2)
{
  PaintBatch::~PaintBatch(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
