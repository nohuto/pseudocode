/*
 * XREFs of ??_GCSprocketsAdorner@@MEAAPEAXI@Z @ 0x18056FE90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x18056FCA0 (--1CSprocketsAdorner@@MEAA@XZ.c)
 */

CSprocketsAdorner *__fastcall CSprocketsAdorner::`scalar deleting destructor'(CSprocketsAdorner *this, char a2)
{
  CSprocketsAdorner::~CSprocketsAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
