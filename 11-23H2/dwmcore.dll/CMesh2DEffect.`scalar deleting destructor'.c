/*
 * XREFs of ??_GCMesh2DEffect@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECMesh2DEffect@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CMesh2DEffect@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMesh2DEffect *__fastcall CMesh2DEffect::`scalar deleting destructor'(CMesh2DEffect *this, char a2)
{
  CMesh2DEffect::~CMesh2DEffect(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
