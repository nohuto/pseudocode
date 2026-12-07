/*
 * XREFs of ??_GCImpressionData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImpressionData@@UEAA@XZ
 */

CImpressionData *__fastcall CImpressionData::`scalar deleting destructor'(CImpressionData *this, char a2)
{
  CImpressionData::~CImpressionData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
