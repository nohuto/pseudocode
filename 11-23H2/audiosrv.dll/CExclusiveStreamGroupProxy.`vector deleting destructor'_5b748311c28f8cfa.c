/*
 * XREFs of ??_ECExclusiveStreamGroupProxy@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECExclusiveStreamGroupProxy@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CExclusiveStreamGroupProxy@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExclusiveStreamGroupProxy *__fastcall CExclusiveStreamGroupProxy::`vector deleting destructor'(
        CExclusiveStreamGroupProxy *this,
        char a2)
{
  CExclusiveStreamGroupProxy::~CExclusiveStreamGroupProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
