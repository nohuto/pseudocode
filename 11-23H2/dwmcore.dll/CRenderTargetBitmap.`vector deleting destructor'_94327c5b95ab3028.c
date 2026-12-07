/*
 * XREFs of ??_ECRenderTargetBitmap@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECRenderTargetBitmap@@OFA@EAAPEAXI@Z
 * Callees:
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRenderTargetBitmap *__fastcall CRenderTargetBitmap::`vector deleting destructor'(CRenderTargetBitmap *this, char a2)
{
  CRenderTargetBitmap::~CRenderTargetBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
