/*
 * XREFs of ??_GCScratchRenderTargetBitmap@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECScratchRenderTargetBitmap@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CScratchRenderTargetBitmap *__fastcall CScratchRenderTargetBitmap::`scalar deleting destructor'(
        CScratchRenderTargetBitmap *this,
        char a2)
{
  CRenderTargetBitmap::~CRenderTargetBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
