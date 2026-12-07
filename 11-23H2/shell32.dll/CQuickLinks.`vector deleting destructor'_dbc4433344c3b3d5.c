/*
 * XREFs of ??_ECQuickLinks@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECQuickLinks@@GBCA@EAAPEAXI@Z
 *     ??_ECQuickLinks@@GHI@EAAPEAXI@Z
 * Callees:
 *     ??1CQuickLinks@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CQuickLinks *__fastcall CQuickLinks::`vector deleting destructor'(CQuickLinks *this, char a2)
{
  CQuickLinks::~CQuickLinks(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
