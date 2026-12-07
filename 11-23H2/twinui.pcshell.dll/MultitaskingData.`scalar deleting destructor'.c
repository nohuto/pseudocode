/*
 * XREFs of ??_GMultitaskingData@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultitaskingData@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

MultitaskingData *__fastcall MultitaskingData::`scalar deleting destructor'(MultitaskingData *this, char a2)
{
  MultitaskingData::~MultitaskingData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
