/*
 * XREFs of ??_GPaintBatch@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPaintBatch@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1PaintBatch@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PaintBatch *__fastcall PaintBatch::`scalar deleting destructor'(PaintBatch *this, char a2)
{
  PaintBatch::~PaintBatch(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
