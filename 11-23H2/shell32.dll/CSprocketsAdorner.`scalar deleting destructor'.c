/*
 * XREFs of ??_GCSprocketsAdorner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSprocketsAdorner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSprocketsAdorner *__fastcall CSprocketsAdorner::`scalar deleting destructor'(CSprocketsAdorner *this, char a2)
{
  CSprocketsAdorner::~CSprocketsAdorner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
